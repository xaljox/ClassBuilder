/******************************************************************************\
*
* Project:       ClassBuilder v3.0
* File:          MemberShape.h
* Creation date: December 14, 2026 22:46
* Author:        Jimmy Venema
* Purpose:       Declaration of class 'MemberShape'
*
* Modifications: @INSERT_MODIFICATIONS(* )
*
* Copyright 2026, Jimmy Venema
* Licensed under the MIT License (see the LICENSE file).
*
\******************************************************************************/
#ifndef _MEMBERSHAPE_H
#define _MEMBERSHAPE_H

//@START_USER1
//@END_USER1



class MemberShape
    : public ClassDiagramShape
{
    CB_DECLARE_SERIAL(MemberShape)
    RELATION_MULTI_OWNED_PASSIVE(Member, Member, MemberShape, MemberShape)
    RELATION_MULTI_OWNED_PASSIVE(ClassShape, ClassShape, MemberShape, MemberShape)

//@START_USER2
//@END_USER2

// Members
private:

protected:

public:

// Methods
private:
    void ConstructorInclude(Member* pMember, ClassShape* pClassShape);
    void DestructorInclude();
    void SerializeConstructorInclude();

protected:
    MemberShape();
    virtual void SerializeRelations(CbArchive& archive,
                                    DataModelDocObject* pointerArray[]);

public:
    MemberShape(ClassShape* pClassShape, Member* pMember);
    virtual ~MemberShape();
    virtual void CopyShape(ClassDiagram* pClassDiagram);
    virtual void Draw(CbPainter& painter,
                      ClassDiagramViewModel* pClassDiagramViewModel,
                      bool selected);
    virtual Gti* GetGti();
    virtual MemberShape* GetMemberShape();
    virtual ClassDiagramShape* GetOuterClassDiagramShape();
    virtual int OnEditAttributes(bool checkOnly = false);
    virtual int UsesPenColor() const;
    virtual void CleanupReferences();
    virtual void RemoveReferences();
    virtual void RestoreReferences(DataModelDocObject* pDataModelDocObject);
    virtual void SaveReferences(DataModelDocObject* pDataModelDocObject);
    virtual void Serialize(CbArchive& archive);
};

#endif


#ifdef CB_INLINES
#ifndef _MEMBERSHAPE_H_INLINES
#define _MEMBERSHAPE_H_INLINES

//@START_USER3
//@END_USER3

#endif
#endif
