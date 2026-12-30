// name: Create  // src: GUESS (confidence: medium) (allocates 0x48 object, sets vtable, bumps parent refcount, links parent, then calls init helper and )
// sub_140e3dac0: allocate and initialise a ref-counted 0x48-byte object linked to a parent, then call sub_140e3dc20.
#include "types/GMemoryHeap.h"
#include "types/Struct_140d403b0.h"
#include "types/StyledTextContextRecord.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSTask;
struct StyledTextContextRecord;

namespace {
// Struct_140e3dac0_parent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e3dac0_parent {
    unsigned char _pad_0[0x38];
    int defaultTextFormat;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e3dac0_parent) == 0x3C, "Struct_140e3dac0_parent layout");
}

namespace {
// Struct_140e3dac0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3dac0_obj {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* allocator;                        // 10  src: GUESS (medium)
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    void* paragraphFormat;                        // 30  src: GUESS (medium)
    void* ref;                        // 38  src: GUESS (medium)
    char unk40;                         // 40
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_140e3dac0_obj) == 0x48, "Struct_140e3dac0_obj layout");
}

extern "C" void GFxTextFormat_dtor(void* self);  // 140d403b0
extern "C" unsigned long long GFxTextAllocator_AllocateParagraphFormat(void* self, void* key);  // 140dfe0d0
extern "C" unsigned long long GFxTextAllocator_AllocateTextFormat(long long table, int* key);  // 140dfe290
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* self);  // 140dfeaf0
extern "C" StyledTextContextRecord* GFxStyledText_GetAllocator(void* self);  // 140e3e8f0
extern "C" unsigned long long* Scaleform_Render_Text_StyledText_CopyStyledText(void* self, BSTask* obj, unsigned long long startPos, unsigned long long endPos);  // 140e3dc20

extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3ed20[];
extern "C" void* DAT_143275ae0;

namespace {
struct KeyBlk {
    int flags;  // src: GUESS (low)
    long long keyA;  // src: GUESS (low)
    long long keyB;  // src: GUESS (low)
    int keyC;  // src: GUESS (low)
};
}

extern "C" char* sub_140e3dac0(char* self /* src: GUESS (low) */, long long startPos /* src: GUESS (low) */, long long endPos /* src: GUESS (low) */) {
    StyledTextContextRecord* parent = GFxStyledText_GetAllocator(self);  // src: GUESS (medium)
    Struct_140e3dac0_obj* obj = (Struct_140e3dac0_obj*)(*(unsigned long long (**)(void*, unsigned long long, void*))(*(char**)parent->textBuffer + 0x50))(parent->textBuffer, 0x48, 0);  // src: GUESS (medium) Alloc(size, info=0): retail xor r8d
    if (obj) {
        obj->vtbl = GRefCountImplCore_vftable;
        obj->refCount = 1;
        obj->vtbl = Scaleform_vftable_with_Destruct_3bd50;
        ++parent->refCount;
        obj->allocator = parent;
        obj->unk18 = 0;
        obj->unk20 = 0;
        obj->unk28 = 0;
        obj->paragraphFormat = 0;
        obj->ref = 0;
        obj->unk40 = 0;
        KeyBlk key;  // src: GUESS (medium) stack key block passed to FindOrInternCacheEntry
        key.flags = 1;
        key.keyA = 0;
        key.keyB = 0;
        key.keyC = 0;
        unsigned long long keyRes = GFxTextAllocator_AllocateParagraphFormat(self ? ((char*)self) : ((char*)self), &key);  // src: GUESS (medium)
        int* oldKey = (int*)obj->paragraphFormat;  // src: GUESS (medium)
        u64 newKey = keyRes;  // src: GUESS (medium)
        if (oldKey) {
            if ((*oldKey)-- == 1) {
                GFxTextParagraphFormat_FreeTabStops(oldKey);
                ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, oldKey);
            }
        }
        *(unsigned long long*)&obj->paragraphFormat = newKey;
        GFxTextParagraphFormat_FreeTabStops(&key);
        unsigned long long relRes = GFxTextAllocator_AllocateTextFormat((long long)parent, &((Struct_140e3dac0_parent*)parent)->defaultTextFormat);  // src: GUESS (medium)
        Struct_140d403b0* oldRef = (Struct_140d403b0*)obj->ref;  // src: GUESS (medium)
        u64 newRef = relRes;  // src: GUESS (medium)
        if (oldRef) {
            if ((oldRef->refCount)-- == 1) {
                GFxTextFormat_dtor(oldRef);
                ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, oldRef);
            }
        }
        *(unsigned long long*)&obj->ref = newRef;
    } else {
        obj = 0;
    }
    Scaleform_Render_Text_StyledText_CopyStyledText(self, (BSTask*)obj, startPos, endPos);
    return (char*)obj;
}
