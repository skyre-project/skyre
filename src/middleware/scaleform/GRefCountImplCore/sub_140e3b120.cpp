// name: GFxStyledText::GFxStyledText  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.843, 4 matched callees agree; declared GFxStyledText::GFxStyledText(GFxTextAllocator *))
// sub_140e3b120 -- GRefCount-style ctor: vtable, refcount=1, addref owner (non-atomic), zero fields, build two child handles via sub_140dfe0d0 / sub_140dfe290 releasing any previous ones.
#include "types/GFxStyledText.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e3b120_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e3b120_p2 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char textFormat[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e3b120_p2) == 0x40, "Struct_140e3b120_p2 layout");
}

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3ed20[];
extern "C" void* GFxTextAllocator_AllocateParagraphFormat(void*, void*);  // 140dfe0d0
extern "C" void GFxTextParagraphFormat_FreeTabStops(void*);  // 140dfeaf0
extern "C" void* GFxTextAllocator_AllocateTextFormat(void*, void*);  // 140dfe290
extern "C" void GFxTextFormat_dtor(void*);  // 140d403b0
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void** sub_140e3b120(GFxStyledText* t, Struct_140e3b120_p2* table /* src: GUESS (medium) */) {
    *(void* volatile*)t = vtbl_1418ef390;
    *(void**)t = vtbl_141a3ed20;
    t->RefCount = 1;
    if (table) (*(volatile unsigned int*)&table->refCount)++;
    ((void**)t)[2] = table;
    ((void**)t)[3] = 0;
    ((void**)t)[4] = 0;
    ((void**)t)[5] = 0;
    ((void**)t)[6] = 0;
    ((void**)t)[7] = 0;
    t->RTFlags = 0;
    struct {
        unsigned a;
        long long b;
        long long c;
        unsigned d;
    } loc;
    loc.a = 1;
    loc.b = 0;
    loc.c = 0;
    loc.d = 0;
    void* r = GFxTextAllocator_AllocateParagraphFormat(table, &loc);
    unsigned* old = (unsigned*)((void**)t)[6];
    if (old && (*old += -1, *old == 0)) {
        GFxTextParagraphFormat_FreeTabStops(old);
        ((void (*)(void*, void*))(*(void***)GMemory_pGlobalHeap)[0x60 / 8])(GMemory_pGlobalHeap, old);
    }
    ((void**)t)[6] = r;
    GFxTextParagraphFormat_FreeTabStops(&loc);
    void* r2 = GFxTextAllocator_AllocateTextFormat(table, &table->textFormat);
    old = (unsigned*)((void**)t)[7];
    if (old && (*old += -1, *old == 0)) {
        GFxTextFormat_dtor(old);
        ((void (*)(void*, void*))(*(void***)GMemory_pGlobalHeap)[0x60 / 8])(GMemory_pGlobalHeap, old);
    }
    ((void**)t)[7] = r2;
    return (void**)t;
}
