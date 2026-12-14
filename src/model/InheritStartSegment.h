/******************************************************************************\
*
* Project:       ClassBuilder v3.0
* File:          InheritStartSegment.h
* Creation date: December 14, 2026 22:46
* Author:        Jimmy Venema
* Purpose:       Declaration of class 'InheritStartSegment'
*
* Modifications: @INSERT_MODIFICATIONS(* )
*
* Copyright 2026, Jimmy Venema
* Licensed under the MIT License (see the LICENSE file).
*
\******************************************************************************/
#ifndef _INHERITSTARTSEGMENT_H
#define _INHERITSTARTSEGMENT_H

//@START_USER1
//@END_USER1



class InheritStartSegment
    : public ConnectionSegment
{
    CB_DECLARE_SERIAL(InheritStartSegment)

//@START_USER2
//@END_USER2

// Members
private:

protected:

public:

// Methods
private:
    void ConstructorInclude();
    void DestructorInclude();
    void SerializeConstructorInclude();

protected:
    InheritStartSegment();
    virtual void SerializeRelations(CbArchive& archive,
                                    DataModelDocObject* pointerArray[]);

public:
    InheritStartSegment(ConnectionSegment* pOld);
    virtual ~InheritStartSegment();
    virtual void Draw(CbPainter& painter);
    virtual CbPoint GetLineStartPoint();
    virtual CbPoint GetSelectedPoint();
    virtual bool IsReplaced();
    virtual void CleanupReferences();
    virtual void RemoveReferences();
    virtual void RestoreReferences(DataModelDocObject* pDataModelDocObject);
    virtual void SaveReferences(DataModelDocObject* pDataModelDocObject);
    virtual void Serialize(CbArchive& archive);
};

#endif


#ifdef CB_INLINES
#ifndef _INHERITSTARTSEGMENT_H_INLINES
#define _INHERITSTARTSEGMENT_H_INLINES

//@START_USER3
//@END_USER3

#endif
#endif
