// BSScript__UnlinkedTypes__Object: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__UnlinkedTypes__Object.h
#include "types/BSScript__UnlinkedTypes__Object.h"
#include "pex7_common.h"
#include <intrin.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member

namespace {
// Struct_1414db7c0_state_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414db7c0_state_b {
    void* allocator;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1414db610_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414db610_this {
    unsigned char _pad_0[0x38];
    void* functionDebugInfo;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414db610_this) == 0x40, "Struct_1414db610_this layout");
}

namespace {
// Struct_1414db610_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414db610_record {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char innerArray[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* entries;                        // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned int entryCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1414db610_record) == 0x40, "Struct_1414db610_record layout");
}
extern "C" void* BSScript_UnlinkedTypes_Object_ClearClassInfo(void* self);  // 1414db7c0
extern "C" void ScatterTable_Clear_dc5c0(void* tbl);  // 1414dc5c0
extern "C" void BSScatterTable_Clear_a8180(void* tbl);  // 1414a8180
extern "C" void BSTScatterTable_Clear_a8220(void* tbl);  // 1414a8220
extern "C" void BSTScatterTable_Clear_a80e0(void* tbl);  // 1414a80e0
extern "C" void BSScript_Internal_VariableTable_Clear(void* tbl);  // 1414a82c0
extern "C" void BSScrapHashMap_Clear_dc520(void* tbl);  // 1414dc520
namespace {
// Struct_1414db7c0_initEntry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414db7c0_initEntry_2 {
    unsigned char _pad_0[0xC];
    unsigned char stringValue[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414db7c0_initEntry_2) == 0x10, "Struct_1414db7c0_initEntry_2 layout");
}
namespace {
// Struct_1414db7c0_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414db7c0_state {
    unsigned char _pad_0[0x8];
    unsigned char functionTable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414db7c0_state) == 0x10, "Struct_1414db7c0_state layout");
}
namespace {
// Struct_1414db7c0_varSlot: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1414db7c0_varSlot {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_1414db7c0_varSlot) == 0x20, "Struct_1414db7c0_varSlot layout");
}
namespace {
// Struct_1414db7c0_propEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414db7c0_propEntry {
    unsigned char _pad_0[0x8];
    void* prop;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414db7c0_propEntry) == 0x18, "Struct_1414db7c0_propEntry layout");
}
namespace {
// Struct_1414db7c0_stateEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414db7c0_stateEntry {
    unsigned char _pad_0[0x8];
    char* state;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414db7c0_stateEntry) == 0x18, "Struct_1414db7c0_stateEntry layout");
}
namespace {
// Struct_1414db7c0_initEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414db7c0_initEntry {
    unsigned char _pad_0[0x8];
    unsigned int valueType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414db7c0_initEntry) == 0x20, "Struct_1414db7c0_initEntry layout");
}
// Opaque_1414db7c0_prop: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414db7c0_prop;
namespace {
// Struct_1414db7c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSScript::UnlinkedTypes::Object at the same offsets
struct Struct_1414db7c0_self {
    unsigned char _pad_0[0x80];
    unsigned char name[0x8];            // 80  // src: FO4_PDB (confidence: medium) (BSScript::UnlinkedTypes::Object::sName)
    unsigned char parentClass[0x8];     // 88  // src: FO4_PDB (confidence: medium) (BSScript::UnlinkedTypes::Object::sParentClass)
    unsigned char docString[0x8];       // 90  // src: FO4_PDB (confidence: medium) (BSScript::UnlinkedTypes::Object::sDocString)
    unsigned int userFlags;                 // 98
    unsigned char _pad_9C[0x10];
    unsigned int varRemaining;                 // AC  src: GUESS (low)
    void* varFreeCount;                        // B0  src: GUESS (low)
    unsigned char _pad_B8[0x8];
    void* varAllocator;                        // C0  src: GUESS (medium)
    void* varEntry;                        // C8  src: GUESS (low)
    unsigned char _pad_D0[0xC];
    unsigned int propRemaining;                 // DC  src: GUESS (low)
    void* propFreeCount;                        // E0  src: GUESS (low)
    unsigned char _pad_E8[0x8];
    void* propAllocator;                        // F0  src: GUESS (medium)
    void* propEntry;                        // F8  src: GUESS (low)
    unsigned char globalFunctions[0x30];         // 100  src: GUESS (low)
    unsigned char memberFunctions[0x3C];         // 130  src: GUESS (low)
    unsigned int stateRemaining;                // 16C  src: GUESS (low)
    void* stateFreeCount;                       // 170  src: GUESS (low)
    unsigned char _pad_178[0x8];
    void* stateAllocator;                       // 180  src: GUESS (medium)
    void* stateEntry;                       // 188  src: GUESS (low)
    unsigned char _pad_190[0x14];
    unsigned int initRemaining;                // 1A4  src: GUESS (low)
    void* initFreeCount;                       // 1A8  src: GUESS (low)
    unsigned char _pad_1B0[0x8];
    void* initAllocator;                       // 1B8  src: GUESS (medium)
    void* initEntry;                       // 1C0  src: GUESS (low)
    unsigned char autoState[0x1];       // 1C8 only its address is used: extent unknown  // src: FO4_PDB (confidence: medium) (BSScript::UnlinkedTypes::Object::sAutoState)
};
static_assert(sizeof(Struct_1414db7c0_self) == 0x1D0, "Struct_1414db7c0_self layout");
}
extern "C" void EmptyFunction_a8760(void* a, void* b);
extern "C" void EmptyFunction_dcc50(void* a, void* b);
extern "C" void UnlinkedTypes_Property_dtor(void* prop, int del);
extern "C" void UnlinkedTypes_Object_ClearFunctionTable(void* tbl, bool del);

// sub_1414db610  name: BSScript::UnlinkedTypes::Object::Dtor  // src: COMMONLIB (CommonLibSSE-po3)
// UnlinkedTypes::Object destructor (0x1D0 bytes): Clear(), then member tables/strings in reverse order,
// then the debug-function array (records of 0x40 bytes) and the three header strings.
void BSScript__UnlinkedTypes__Object::Dtor() {
    SKD_FN(1414db610);
    BSScript_UnlinkedTypes_Object_ClearClassInfo(this);
    BSFixedString_Release(&this->autoStateName);
    ScatterTable_Clear_dc5c0((char*)SCATTER_BODY(&this->initialVariableValues));
    BSScatterTable_Clear_a8180((char*)SCATTER_BODY(&this->stateMap));
    BSTScatterTable_Clear_a8220((char*)SCATTER_BODY(&this->memberFunctions));
    BSTScatterTable_Clear_a8220((char*)SCATTER_BODY(&this->staticFunctions));
    BSTScatterTable_Clear_a80e0((char*)SCATTER_BODY(&this->properties));
    BSScript_Internal_VariableTable_Clear((char*)SCATTER_BODY(&this->variables));
    BSFixedString_Release(&this->docString);
    BSFixedString_Release(&this->parentClassName);
    BSFixedString_Release(&this->className);
    BSScrapHashMap_Clear_dc520((char*)SCATTER_BODY(&this->userFlagMap));
    unsigned count = this->functionDebugInfoCount;  // src: GUESS (medium) (element count of debug-function array)
    if (count) {
        char** cur = (char**)((Struct_1414db610_this*)this)->functionDebugInfo;  // src: GUESS (medium) (array base pointer)
        char** endPtr = cur + count;  // src: GUESS (medium) (one past last element)
        for (; cur != endPtr; ++cur) {
            Struct_1414db610_record* record = (Struct_1414db610_record*)*cur;  // src: GUESS (medium) (debug-function record, 0x40 bytes)
            if (record) {
                if (record->entries) {
                    BSScrapArrayAllocator_Deallocate(&record->innerArray);
                    record->entryCount = 0;
                }
                BSTArrayBase_dtor_e0ca0(&record->entryCount);
                BSFixedString_Release(&record->unk18);
                BSFixedString_Release(&record->unk10);
                BSFixedString_Release(&record->unk08);
                operator_delete_sized(record, 0x40);
            }
        }
    }
    if (((Struct_1414db610_this*)this)->functionDebugInfo) {
        BSScrapArrayAllocator_Deallocate(&this->functionDebugInfoList);
        this->functionDebugInfoCount = 0;
    }
    _ReadWriteBarrier();
    if (((Struct_1414db610_this*)this)->functionDebugInfo) {
        BSScrapArrayAllocator_Deallocate(&this->functionDebugInfoList);
        this->functionDebugInfoCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->functionDebugInfoCount);
    BSFixedString_Release(&this->computerName);
    BSFixedString_Release(&this->userName);
    BSFixedString_Release(this);
}

// sub_1414db7c0  name: BSScript::UnlinkedTypes::Object::ClearClassInfo  // src: FO4_PDB (?ClearClassInfo@Object@UnlinkedTypes@BSScript@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 18.0, gap 15.7)
// UnlinkedTypes::Object::Clear(): resets the object part (+0x80..) - names to defaults, flags to 0 and
// frees every scatter-table entry array (variables, properties, global/instance functions, states,
// initial values). Runs under TLS allocation tag 0x17.
void* BSScript__UnlinkedTypes__Object::ClearClassInfo() {
    SKD_FN(1414db7c0);
    Struct_1414db7c0_self* self = (Struct_1414db7c0_self*)this;
    AutoMemContext tag(MC_VM_TYPES);  // src: GUESS (low) (allocation tag scope)
    BSFixedString_assign_b11e0(&self->name, GetEmptyUserEvent());
    BSFixedString_assign_b11e0(&self->parentClass, GetEmptyUserEvent());
    BSFixedString_assign_b11e0(&self->docString, InputEvent_QUserEvent_7eed0());
    self->userFlags = 0;

    // variables (stride 0x20, occupied marker at +0x18)
    char* varEntry = (char*)self->varEntry;  // src: GUESS (medium) (first entry of the variable table)
    if (varEntry) {
        unsigned varRemaining = self->varRemaining;  // src: GUESS (medium) (variable count)
        if (varRemaining) {
            Struct_1414db7c0_varSlot* varSlot = (Struct_1414db7c0_varSlot*)(varEntry + 8);  // src: GUESS (medium) (paired slot, +8 from entry)
            do {
                --varRemaining;
                if (varSlot->next) {
                    EmptyFunction_a8760(varEntry, varSlot);
                    varSlot->next = 0;
                    BSFixedString_Release(varSlot);
                    BSFixedString_Release(varEntry);
                }
                varEntry += 0x20;
                ++varSlot;
            } while (varRemaining);
            varEntry = (char*)self->varEntry;
        }
        ScrapHeap_Deallocate(self->varAllocator, varEntry);
        self->varEntry = 0;
    }
    self->varRemaining = 0;
    self->varFreeCount = 0;

    // properties (stride 0x18)
    Struct_1414db7c0_propEntry* propEntry = (Struct_1414db7c0_propEntry*)self->propEntry;  // src: GUESS (medium) (first entry of the property table)
    if (propEntry) {
        unsigned propRemaining = self->propRemaining;  // src: GUESS (medium) (property count)
        if (propRemaining) {
            do {
                --propRemaining;
                if (propEntry->next) {
                    Opaque_1414db7c0_prop* prop = (Opaque_1414db7c0_prop*)propEntry->prop;  // src: GUESS (medium) (property object)
                    if (prop) UnlinkedTypes_Property_dtor(prop, 1);
                    propEntry->next = 0;
                    BSFixedString_Release(propEntry);
                }
                ++propEntry;
            } while (propRemaining);
            propEntry = (Struct_1414db7c0_propEntry*)self->propEntry;
        }
        ScrapHeap_Deallocate(self->propAllocator, propEntry);
        self->propEntry = 0;
    }
    self->propRemaining = 0;
    self->propFreeCount = 0;

    UnlinkedTypes_Object_ClearFunctionTable(&self->globalFunctions, 1);
    UnlinkedTypes_Object_ClearFunctionTable(&self->memberFunctions, 1);

    // states (stride 0x18)
    Struct_1414db7c0_stateEntry* stateEntry = (Struct_1414db7c0_stateEntry*)self->stateEntry;  // src: GUESS (medium) (first entry of the state table)
    if (stateEntry) {
        unsigned stateRemaining = self->stateRemaining;  // src: GUESS (medium) (state count)
        if (stateRemaining) {
            do {
                --stateRemaining;
                if (stateEntry->next) {
                    Struct_1414db7c0_state* state = (Struct_1414db7c0_state*)stateEntry->state;  // src: GUESS (medium) (state object)
                    if (state) {
                        UnlinkedTypes_Object_ClearFunctionTable(state, 1);
                        BSTScatterTable_Clear_a8220(&state->functionTable);
                        ScrapHeap_Deallocate(((Struct_1414db7c0_state_b*)state)[-1].allocator, (char*)state - 8);
                    }
                    stateEntry->next = 0;
                    BSFixedString_Release(stateEntry);
                }
                ++stateEntry;
            } while (stateRemaining);
            stateEntry = (Struct_1414db7c0_stateEntry*)self->stateEntry;
        }
        ScrapHeap_Deallocate(self->stateAllocator, stateEntry);
        self->stateEntry = 0;
    }
    self->stateRemaining = 0;
    self->stateFreeCount = 0;

    // variable initial values (stride 0x20, occupied marker at +0x18)
    Struct_1414db7c0_initEntry* initEntry = (Struct_1414db7c0_initEntry*)self->initEntry;  // src: GUESS (medium) (first entry of the initial-value table)
    if (initEntry) {
        unsigned initRemaining = self->initRemaining;  // src: GUESS (medium) (initial-value count)
        if (initRemaining) {
            do {
                --initRemaining;
                if (initEntry->next) {
                    EmptyFunction_dcc50(initEntry, &initEntry->valueType);
                    initEntry->next = 0;
                    if ((unsigned)(initEntry->valueType - 1) <= 1) BSFixedString_Release(((Struct_1414db7c0_initEntry_2*)initEntry)->stringValue);
                    BSFixedString_Release(initEntry);
                }
                ++initEntry;
            } while (initRemaining);
            initEntry = (Struct_1414db7c0_initEntry*)self->initEntry;
        }
        ScrapHeap_Deallocate(self->initAllocator, initEntry);
        self->initEntry = 0;
    }
    self->initRemaining = 0;
    self->initFreeCount = 0;
    return BSFixedString_assign_b11e0(&self->autoState, GetEmptyUserEvent());
}
