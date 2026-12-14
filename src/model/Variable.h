/******************************************************************************\
*
* Project:       ClassBuilder v3.0
* File:          Variable.h
* Creation date: August 24, 2026 14:03
* Author:        Jimmy Venema
* Purpose:       Declaration of class 'Variable'
*
* Modifications: @INSERT_MODIFICATIONS(* )
* December 14, 2026 21:35 
*     Updated interface of method 'SetReferenceReference'
*     Updated member '_referenceReference'
*
* Copyright 2026, Jimmy Venema
* Licensed under the MIT License (see the LICENSE file).
*
\******************************************************************************/
#ifndef _VARIABLE_H
#define _VARIABLE_H

//@START_USER1
//@END_USER1



class Variable
    : public Gti
{
    CB_DECLARE_SERIAL(Variable)
    RELATION_MULTI_OWNED_PASSIVE(Type, Type, Variable, Variable)

//@START_USER2
//@END_USER2

// Members
private:
    CbString _name;
    CbString _note;
    bool _array;
    bool _const;
    bool _pointer;
    bool _reference;
    unsigned int _arraySize;
    bool _pointerPointer;
    CbString _template;
    bool _constPointer;
    CbString _arraySizeStr;
    bool _referenceReference;

protected:

public:

// Methods
private:
    void ConstructorInclude(Type* pType);
    void DestructorInclude();
    void ReplaceConstructorInclude(Variable* pOld);
    void SerializeConstructorInclude();

protected:
    Variable();
    virtual void SerializeRelations(CbArchive& archive,
                                    DataModelDocObject* pointerArray[]);

public:
    Variable(Type* pType);
    Variable(Variable& rVariable);
    Variable(Variable* pOld);
    Variable(Type* pType, Variable* pVariable);
    virtual ~Variable();
    Variable& CopyValuesFrom(Variable& rVariable);
    CbString GetFirstLowerName();
    CbString GetFirstUpperName();
    const CbString GetTypeName();
    const CbString GetVariableName();
    int IsSimilar(Variable* pVariable);
    void ReplaceInNote(const CbString& oldString, const CbString& newString);
    virtual void ReplaceInX(const CbString& oldString,
                            const CbString& newString);
    bool GetArray();
    void SetArray(bool array);
    unsigned int GetArraySize();
    void SetArraySize(unsigned int arraySize);
    const CbString& GetArraySizeStr() const;
    void SetArraySizeStr(const CbString& rArraySizeStr);
    bool GetConst();
    void SetConst(bool val);
    bool GetConstPointer() const;
    void SetConstPointer(bool constPointer);
    const CbString& GetName();
    virtual void SetName(const CbString& rName);
    const CbString& GetNote();
    void SetNote(const CbString& rNote);
    bool GetPointer();
    void SetPointer(bool pointer);
    bool GetPointerPointer();
    void SetPointerPointer(bool pointerPointer);
    bool GetReference();
    void SetReference(bool reference);
    bool GetReferenceReference() const;
    void SetReferenceReference(bool referenceReference);
    CbString GetTemplate();
    void SetTemplate(const CbString& rTemplate);
    virtual void CleanupReferences();
    virtual void RemoveReferences();
    virtual void RestoreReferences(DataModelDocObject* pDataModelDocObject);
    virtual void SaveReferences(DataModelDocObject* pDataModelDocObject);
    virtual void Serialize(CbArchive& archive);
};

#endif


#ifdef CB_INLINES
#ifndef _VARIABLE_H_INLINES
#define _VARIABLE_H_INLINES

/*@NOTE_41517
Returns the value of member '_referenceReference'.
*/
inline bool Variable::GetReferenceReference() const
{//@CODE_41517
    return _referenceReference;
}//@CODE_41517



/*@NOTE_41518
Set the value of member '_referenceReference' to 'referenceReference'.
*/
inline void Variable::SetReferenceReference(bool referenceReference)
{//@CODE_41518
    _referenceReference = referenceReference;
}//@CODE_41518



//@START_USER3
//@END_USER3

#endif
#endif
