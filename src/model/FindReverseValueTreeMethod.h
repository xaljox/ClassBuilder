/******************************************************************************\
*
* Project:       ClassBuilder v3.0
* File:          FindReverseValueTreeMethod.h
* Creation date: December 14, 2026 22:46
* Author:        Jimmy Venema
* Purpose:       Declaration of class 'FindReverseValueTreeMethod'
*
* Modifications: @INSERT_MODIFICATIONS(* )
*
* Copyright 2026, Jimmy Venema
* Licensed under the MIT License (see the LICENSE file).
*
\******************************************************************************/
#ifndef _FINDREVERSEVALUETREEMETHOD_H
#define _FINDREVERSEVALUETREEMETHOD_H

//@START_USER1
//@END_USER1



class FindReverseValueTreeMethod
    : public FindMethod
{
    CB_DECLARE_SERIAL(FindReverseValueTreeMethod)
    RELATION_SINGLE_OWNED_PASSIVE(ValueTree, ValueTree, FindReverseValueTreeMethod, FindReverseValueTreeMethod)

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
    FindReverseValueTreeMethod();
    virtual void SerializeRelations(CbArchive& archive,
                                    DataModelDocObject* pointerArray[]);

public:
    FindReverseValueTreeMethod(ValueTree* pValueTree);
    virtual ~FindReverseValueTreeMethod();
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
#ifndef _FINDREVERSEVALUETREEMETHOD_H_INLINES
#define _FINDREVERSEVALUETREEMETHOD_H_INLINES

//@START_USER3
//@END_USER3

#endif
#endif
