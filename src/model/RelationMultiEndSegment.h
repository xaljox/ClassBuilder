/******************************************************************************\
*
* Project:       ClassBuilder v3.0
* File:          RelationMultiEndSegment.h
* Creation date: December 14, 2026 22:46
* Author:        Jimmy Venema
* Purpose:       Declaration of class 'RelationMultiEndSegment'
*
* Modifications: @INSERT_MODIFICATIONS(* )
*
* Copyright 2026, Jimmy Venema
* Licensed under the MIT License (see the LICENSE file).
*
\******************************************************************************/
#ifndef _RELATIONMULTIENDSEGMENT_H
#define _RELATIONMULTIENDSEGMENT_H

//@START_USER1
//@END_USER1



class RelationMultiEndSegment
    : public ConnectionSegment
{
    CB_DECLARE_SERIAL(RelationMultiEndSegment)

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
    RelationMultiEndSegment();
    virtual void SerializeRelations(CbArchive& archive,
                                    DataModelDocObject* pointerArray[]);

public:
    RelationMultiEndSegment(ConnectionSegment* pOld);
    virtual ~RelationMultiEndSegment();
    virtual void Draw(CbPainter& painter);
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
#ifndef _RELATIONMULTIENDSEGMENT_H_INLINES
#define _RELATIONMULTIENDSEGMENT_H_INLINES

//@START_USER3
//@END_USER3

#endif
#endif
