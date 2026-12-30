// name: GArrayDataBase<GFxScale9GridInfo::ImgAdjust, GAllocatorGH<GFxScale9GridInfo::ImgAdjust, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.859; declared void GArrayDataBase<GFxScale9GridInfo::ImgAdjust,GAllocatorGH<GFxScale9GridInfo::ImgAdjust,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140deeea0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140deeea0_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140deeea0_self) == 0x18, "Struct_140deeea0_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_140deeea0(Struct_140deeea0_self* arrayBase /* src: GUESS (medium) */, void* pheapAddr, unsigned long long newCapacity) {
    Struct_140deeea0_self* self = arrayBase;
    void* old = self->entries;
    if (newCapacity) {
        unsigned long long unk10 = (newCapacity + 3) & ~3ULL;
        if (old) {
            void* mm = GMemory_pGlobalHeap;
            self->entries = ((GMemoryHeap*)mm)->vtbl->Realloc((GMemoryHeap*)mm, old, 40 * unk10);
            self->capacity = unk10;
            return;
        }
        void* mm = GMemory_pGlobalHeap;
        int allocInfo = 2;
        self->entries = ((GMemoryHeap*)mm)->vtbl->Alloc_A((GMemoryHeap*)mm, 40 * unk10, &allocInfo);
        self->capacity = unk10;
    } else {
        unsigned long long unk10 = 0;
        if (old) {
            void* mm = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, old);
            self->entries = 0;
            self->capacity = 0;
            return;
        }
        self->capacity = unk10;
        return;
    }
}
