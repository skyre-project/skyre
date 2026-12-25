// BSScript__Internal__LinkedType: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__LinkedType.h
#include "types/BSScript__Internal__LinkedType.h"
#include <intrin.h>
#include <windows.h>
#include "types/_nested.h"
extern "C" void BSScript_Array_Clear(void* p);
extern "C" void sub_1414a1360(void* p);
extern "C" void BSScrapArray_Clear_e3490(void* p);
extern "C" void BSScrapArray_Clear_e33d0(void* p);
extern "C" void SkyrimScript_ObjectBindPolicy_ClearAttachedTable(void* p);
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
    char* unk08;                        // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1414de1d0_table) == 0x18, "Struct_1414de1d0_table layout");
}
namespace {
}
extern "C" void BSScrapArray_Clear_e3260(void* p);
extern "C" void BSFixedString_Release(void* str);
extern "C" void BSScrapHashMap_Clear_dc520(void* t) noexcept;
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);
extern "C" void operator_delete_sized(void*, unsigned long long);
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);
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
    Struct_1414de1d0_table* table = (Struct_1414de1d0_table*)self->unk1A0;  // src: GUESS (medium) per-slot table base
    unsigned count;  // src: GUESS (medium) number of slots in the table
    if (table) {
        count = self->unk184;
        if (count) {
            do {
                --count;
                if (table->unk10) {
                    Struct_1414de1d0_entry* entry = (Struct_1414de1d0_entry*)table->unk08;  // src: GUESS (medium) per-slot object
                    if (entry) {
                        BSScript_Array_Clear(&entry->unk08);
                        ScrapHeap_Deallocate((ScrapHeap*)*(char**)((char*)entry - 8), (char*)entry - 8);
                    }
                    table->unk10 = 0;
                    call_eb((char*)table);
                }
                ++table;
            } while (count);
            count = self->unk184;
        }
    } else {
        self->unk184 = 0;
        count = 0;
    }
    self->unk188 = count;
    self->unk18C = count;
    SkyrimScript_ObjectBindPolicy_ClearAttachedTable(&self->unk1B8);
    call_eb((char*)&self->unk1A8);
    BSScrapArray_Clear_e3260(&self->unk180);
    BSScript_Array_Clear(&self->unk150);
    BSScript_Array_Clear(&self->unk120);
    BSScrapArray_Clear_e33d0(&self->unkF0);
    sub_1414a1360(&self->unkC0);
    sub_1414a1360(&self->unk90);
    BSScrapArray_Clear_e3490(&self->unk60);
    call_eb((char*)&self->unk50);
    BSScrapHashMap_Clear_dc520(&self->unk28);
    volatile long* refCount = (volatile long*)self->unk10;  // src: GUESS (medium) refcounted owner
    // last reference released: destroy and free the owned object
    if (refCount && _InterlockedExchangeAdd(refCount, 0xFFFFFFFF) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)refCount);
        call_free((char*)refCount);
    }
    call_eb((char*)&self->unk08);
}
