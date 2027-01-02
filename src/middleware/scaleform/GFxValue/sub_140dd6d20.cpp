// name: GFxButtonCharacter::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxButtonCharacter's vtable 141a39110 in the GFx 3.3.94 library)
// Object teardown: reset vtables, release +0x148 refcounted member, destroy +0x120 array, optionally free self (a2&1; a2&4 -> sub_141177a80 variant).
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GRefCountBaseGC_323.h"
#include "types/GFxButtonCharacter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a39110[];
extern "C" char DAT_141a393e0[];
extern "C" char DAT_141a393f0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GFxASCharacter_dtor(void* self);  // 140d30720

extern "C" void* sub_140dd6d20(void* self, unsigned flags /* src: GUESS (medium) */) {
    GFxButtonCharacter* p = (GFxButtonCharacter*)self;
    *(char**)p = DAT_141a39110;
    void* rd = p->scaleGrid;
    p->__vftable_GFxLogBase = DAT_141a393e0;
    p->unk98 = DAT_141a393f0;
    {
        void* mm = GMemory_pGlobalHeap;
        ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, rd);
    }
    GRefCountBaseGC_323* o = (GRefCountBaseGC_323*)p->scriptObject;
    if (o) {
        unsigned int v = o->RefCount;
        if (v & 0x3ffffff) {
            o->RefCount = v - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)o);
        }
    }
    size_t n = p->recordCharacterCount;
    void** data = (void**)p->recordCharacters;
    void** q = data + (n - 1);
    if (n) {
        do {
            if (*q)
                GRefCountNTSImpl_Release(*q);
            q--;
            n--;
        } while (n);
        data = (void**)p->recordCharacters;
    }
    {
        void* mm = GMemory_pGlobalHeap;
        ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, data);
    }
    GFxASCharacter_dtor(self);
    gfx::FinishDelete(self, flags, 0x150);
    return self;
}
