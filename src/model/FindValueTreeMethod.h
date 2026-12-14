/******************************************************************************\
*
* Project:       ClassBuilder v3.0
* File:          FindValueTreeMethod.h
* Creation date: December 14, 2026 22:46
* Author:        Jimmy Venema
* Purpose:       Declaration of class 'FindValueTreeMethod'
*
* Modifications: @INSERT_MODIFICATIONS(* )
*
* Copyright 2026, Jimmy Venema
* Licensed under the MIT License (see the LICENSE file).
*
\******************************************************************************/
#ifndef _FINDVALUETREEMETHOD_H
#define _FINDVALUETREEMETHOD_H

//@START_USER1
//@END_USER1



class FindValueTreeMethod
    : public FindMethod
{
    CB_DECLARE_SERIAL(FindValueTreeMethod)
    RELATION_SINGLE_OWNED_PASSIVE(ValueTree, ValueTree, FindValueTreeMethod, FindValueTreeMethod)

//@START_USER2
//@END_USER2

// Members
private:

protected:

public:

// Methods
private:
    void ConstructorInclude(ValueTree* pValueTree);
    void DestructorInclude();
    void SerializeConstructorInclude();

protected:
    FindValueTreeMethod();
    virtual void SerializeRelations(CbArchive& archive,
                                    DataModelDocObject* pointerArray[]);

public:
    FindValueTreeMethod(ValueTree* pValueTree);
    virtual ~FindValueTreeMethod();
    virtual void InitCode();
    virtual int IsFixed() const;
    virtual void CleanupReferences();
    virtual void RemoveReferences();
    virtual void RestoreReferences(DataModelDocObject* pDataModelDocObject);
    virtual void SaveReferences(DataModelDocObject* pDataModelDocObject);
    virtual void Serialize(CbArchive& archive);
};

#endif


#ifdef CB_INLINES
#ifndef _FINDVALUETREEMETHOD_H_INLINES
#define _FINDVALUETREEMETHOD_H_INLINES

//@START_USER3
//@END_USER3

#endif
#endif
