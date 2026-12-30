// BSScript__Internal__LinkedType: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__LinkedType.h
#include "types/BSScript__Internal__LinkedType.h"
#include <intrin.h>
#include <windows.h>
#include "types/_nested.h"
extern "C" void BSScript_Array_Clear(void* p);  // 1414e3300
extern "C" void BSTScatterTableBase_dtor_a1360(void* p);  // 1414a1360
extern "C" void BSScrapArray_Clear_e3490(void* p);  // 1414e3490
extern "C" void BSScrapArray_Clear_e33d0(void* p);  // 1414e33d0
extern "C" void SkyrimScript_ObjectBindPolicy_ClearAttachedTable(void* p);  // 1409bffc0
struct BSScript__ObjectTypeInfo;
struct ScrapHeap;
namespace {
// Struct_1414de1d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414de1d0_entry {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414de1d0_entry) == 0x10, "Struct_1414de1d0_entry layout");
}
namespace {
// Struct_1414de1d0_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414de1d0_table {
    unsigned char _pad_0[0x8];
    char* heldState;                        // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414de1d0_table) == 0x18, "Struct_1414de1d0_table layout");
}
namespace {
}
extern "C" void BSScrapArray_Clear_e3260(void* p);  // 1414e3260
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScrapHashMap_Clear_dc520(void* t) noexcept;  // 1414dc520
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60
// 140cdfc60
namespace {
__forceinline void call_eb(char* p) { BSFixedString_Release(p); }
// frees a 0x38-byte block (ScrapHeap-style deallocation of the refcounted object)
__forceinline void call_free(char* p) { reinterpret_cast<void (*)(char*, unsigned)>(operator_delete_sized)(p, 0x38u); }
}

// sub_1414de1d0  name: BSScript::Internal::LinkedType::~LinkedType  // src: FO4_PDB (??1LinkedType@Internal@BSScript@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 5.3)
void BSScript__Internal__LinkedType::Destruct_1414de1d0() {
    SKD_FN(1414de1d0);
    BSScript__Internal__LinkedType* self /* src: GUESS (high) */ = this;
    Struct_1414de1d0_table* table = (Struct_1414de1d0_table*)self->statesTable;  // src: GUESS (medium) per-slot table base
    unsigned count;  // src: GUESS (medium) number of slots in the table
    if (table) {
        count = self->statesSize;
        if (count) {
            do {
                --count;
                if (table->next) {
                    Struct_1414de1d0_entry* entry = (Struct_1414de1d0_entry*)table->heldState;  // src: GUESS (medium) per-slot object
                    if (entry) {
                        BSScript_Array_Clear(&entry->unk08);
                        ScrapHeap_Deallocate((ScrapHeap*)*(char**)((char*)entry - 8), (char*)entry - 8);
                    }
                    table->next = 0;
                    call_eb((char*)table);
                }
                ++table;
            } while (count);
            count = self->statesSize;
        }
    } else {
        self->statesSize = 0;
        count = 0;
    }
    self->statesFree = count;
    self->statesLastFree = count;
    SkyrimScript_ObjectBindPolicy_ClearAttachedTable(&self->initialValues);
    call_eb((char*)&self->unk1A8);
    BSScrapArray_Clear_e3260(&self->states);
    BSScript_Array_Clear(&self->emptyState);
    BSScript_Array_Clear(&self->staticFunctions);
    BSScrapArray_Clear_e33d0(&self->properties);
    BSTScatterTableBase_dtor_a1360(&self->variableOrder);
    BSTScatterTableBase_dtor_a1360(&self->variablesFlags);
    BSScrapArray_Clear_e3490(&self->variablesTypes);
    call_eb((char*)&self->unk50);
    BSScrapHashMap_Clear_dc520(&self->userFlagCrossRef);
    volatile long* refCount = (volatile long*)self->parentTypeInfo;  // src: GUESS (medium) refcounted owner
    // last reference released: destroy and free the owned object
    if (refCount && _InterlockedExchangeAdd(refCount, 0xFFFFFFFF) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)refCount);
        call_free((char*)refCount);
    }
    call_eb((char*)&self->name);
}
