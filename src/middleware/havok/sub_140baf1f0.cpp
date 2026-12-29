// name: hkbClipTrigger::hkbClipTrigger_WithPayload  // src: GUESS (confidence: medium) (stores time and event id and makes an hkbStringEventPayload for the text; BShkbAnimationGraph::ConvertTextKeysToEvents uses it)
// sub_140baf1f0: init a 0x18-byte event-payload record via TLS allocator, store into a1+0x10 (releasing previous).
#include "types/hkMemoryAllocator.h"
#include "types/hkReferencedObject.h"
#include "types/hkbStringEventPayload.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140baf1f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140baf1f0_a1 {
    float unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140baf1f0_a1) == 0x18, "Struct_140baf1f0_a1 layout");
}

struct RefObj;

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419dd3d8[];

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0

struct Opaque_140baf1f0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140baf1f0(Struct_140baf1f0_a1* a1, float a2, int a3, Opaque_140baf1f0_a4* a4) {
    a1->unk00 = a2;
    a1->unk08 = a3;
    a1->unk10 = 0;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    hkbStringEventPayload* v7 = (hkbStringEventPayload*)mm->blockAlloc(0x18);
    *(int*)&v7->memSizeAndFlags = 0x1ffff;
    *(void**)v7 = hkbStringEventPayload_vftable;
    hkStringPtr_ctor_a76c0((char*)&v7->data);
    hkStringPtr_ctor_a77f0(&v7->data, a4);
    v7->AddReference();
    char* old = (char*)a1->unk10;
    if (old)
        hkReferencedObject_RemoveReference((RefObj*)old);
    a1->unk10 = v7;
    hkReferencedObject_RemoveReference((RefObj*)v7);
    return a1;
}
