// GFxFontMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxFontMap.h
#include "types/GMemoryHeap.h"
#include "types/_nested.h"
#include "types/GFxFontMap.h"
#include "alloc_tag_vslot_path_helpers.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e745b0_strBlock: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e745b0_strBlock {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_140e745b0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e745b0_record {
    unsigned char _pad_0[0x8];
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned int unk0C;                 // 0C
    unsigned int size;                 // 10  src: GUESS (medium)
    unsigned int unk14;                 // 14
};
static_assert(sizeof(Struct_140e745b0_record) == 0x18, "Struct_140e745b0_record layout");
}
typedef void (*FreeFn)(void*, void*);
extern "C" void* GString_ctor_fc860(void*, const char*);
extern "C" long long BSTCaseInsensitiveStringMap_GetValuePtr(void*, void*);
extern "C" void GString_assign_fd1f0(void*, void*);

// sub_140e745b0  name: GFxFontMap::GetFontMapping  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.627, 2 matched callees agree; declared bool GFxFontMap::GetFontMapping(GFxFontMap::MapEntry *,char const *))
// sub_140e745b0 -- look up a record by (refcounted string) key in the table at +0x18; copy it into *out and four scalar fields; returns found.
bool GFxFontMap::GetFontMapping(clib::BSTArray<void>* out /* src: GUESS (medium) destination record */, void* key /* src: GUESS (medium) lookup key */) {
    SKD_FN(140e745b0);
    if (this->pImpl != nullptr) {
        unsigned long long keyStr;  // src: GUESS (medium) refcounted string wrapper built from key
        GString_ctor_fc860(&keyStr, (const char*)key);
        Struct_140e745b0_record* record = (Struct_140e745b0_record*)BSTCaseInsensitiveStringMap_GetValuePtr(this->pImpl, &keyStr);  // src: GUESS (medium) table lookup result
        char* strBlock = (char*)(keyStr & ~3ull);  // src: GUESS (medium) refcounted block with tag bits masked off
        // release our reference; free the block when the count drops to zero
        if (_InterlockedExchangeAdd((long*)&((Struct_140e745b0_strBlock*)strBlock)->refCount[0], -1) == 1)
            ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, (void*)strBlock);
        if (record) {
            GString_assign_fd1f0(out, record);
            out->capacity = record->capacity;
            out->pad14 = record->unk14;
            out->pad0C = record->unk0C;
            out->size = record->size;
            return true;
        }
    }
    return false;
}
