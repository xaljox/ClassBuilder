/******************************************************************************\
*
* Project:       ClassBuilder v3.0
* File:          ConstructorIncludeMethod.h
* Creation date: December 14, 2026 22:46
* Author:        Jimmy Venema
* Purpose:       Declaration of class 'ConstructorIncludeMethod'
*
* Modifications: @INSERT_MODIFICATIONS(* )
*
* Copyright 2026, Jimmy Venema
* Licensed under the MIT License (see the LICENSE file).
*
\******************************************************************************/
#ifndef _CONSTRUCTORINCLUDEMETHOD_H
#define _CONSTRUCTORINCLUDEMETHOD_H

//@START_USER1
//@END_USER1



class ConstructorIncludeMethod
    : public FixedMethod
{
    CB_DECLARE_SERIAL(ConstructorIncludeMethod)
    RELATION_SINGLE_OWNED_PASSIVE(Class, Class, ConstructorIncludeMethod, ConstructorIncludeMethod)

//@START_USER2
//@END_USER2

// Members
private:

protected:

public:

// Methods
private:
    void ConstructorInclude(Class* pClass);
    void DestructorInclude();
    void SerializeConstructorInclude();

protected:
    ConstructorIncludeMethod();
    virtual void SerializeRelations(CbArchive& archive,
                                    DataModelDocObject* pointerArray[]);

public:
    ConstructorIncludeMethod(Class* pClass);
    virtual ~ConstructorIncludeMethod();
    virtual void InitCode();
    void UpdateArguments();
    virtual void CleanupReferences();
    virtual void RemoveReferences();
    virtual void RestoreReferences(DataModelDocObject* pDataModelDocObject);
    virtual void SaveReferences(DataModelDocObject* pDataModelDocObject);
    virtual void Serialize(CbArchive& archive);
};

#endif


#ifdef CB_INLINES
#ifndef _CONSTRUCTORINCLUDEMETHOD_H_INLINES
#define _CONSTRUCTORINCLUDEMETHOD_H_INLINES

//@START_USER3
//@END_USER3

#endif
#endif
