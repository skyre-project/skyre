#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e32fc0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e32fc0_obj {
    unsigned char _pad_0[0x1C];
    char unk1C;  // 1C
};
static_assert(sizeof(Struct_140e32fc0_obj) == 0x1D, "Struct_140e32fc0_obj layout");
}
// name: GFxTextLineBuffer::TextLineAllocator::FreeLine  // src: GUESS (confidence: medium) (releases the format data of a line's glyphs and frees the line; called on the line allocator)
// sub_140e32fc0 -- free a variable-layout object: if flag bit 30, release its tail via sub_140e336e0 (layout selected by sign bit) and clear the count; then return it to the pool (vcall 0x60 of DAT_143275ae0).

// Opaque_140e32fc0_a: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e32fc0_a;
extern "C" void GFxTextLineBuffer_ReleasePartOfLine(void*, unsigned int, void*);  // 140e336e0
extern "C" void* DAT_143275ae0;
extern "C" void sub_140e32fc0(Opaque_140e32fc0_a* a, unsigned* obj /* src: GUESS (medium) */) {
    if (obj) {
        unsigned flags = *obj;  // src: GUESS (medium)
        if ((unsigned char)(flags >> 30) & 1) {
            long long tailOff = 0x1e;  // src: GUESS (low)
            if (-1 < (int)flags) tailOff = 0x2a;
            unsigned count, count2;  // src: GUESS (low)
            if ((int)flags < 0) {
                count = (unsigned)(unsigned char)obj[7];
                count2 = (unsigned)(unsigned char)obj[7];
            } else {
                count = obj[1];
                count2 = obj[1];
            }
            s64 tailPad = 0x25;  // src: GUESS (low)
            if (-1 < (int)flags) tailPad = 0x31;
            GFxTextLineBuffer_ReleasePartOfLine((void*)(tailOff + (long long)obj), count, (void*)((unsigned long long)((char*)&((unsigned long long*)obj)[(unsigned long long)count2] + tailPad) & 0xfffffffffffffff8ull));  // src: GUESS (low)
            if ((int)*obj < 0)
                ((Struct_140e32fc0_obj*)obj)->unk1C = 0;
            else
                obj[1] = 0;  // src: GUESS (low)
        }
        ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, (void*)obj);
    }
}
