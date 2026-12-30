// name: hkbClipGenerator::addTrigger  // src: GUESS (confidence: medium) (adds time, event and flags to the trigger array, which it makes first when there is none)
// sub_140ae9760 -- append an event record {time, id, refptr, flags} to the lazily-created trigger array (this+0x50), growing via sub_140aa3780.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbClipTriggerArray.h"
#include "types/hkbClipGenerator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ae9760_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ae9760_e {
    float time;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    int eventId;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* payload;                        // 10  src: GUESS (medium)
    unsigned char unk18;                // 18
    unsigned char unk19;                // 19
    unsigned char unk1A;                // 1A
    unsigned char _pad_1B[0x5];
};
static_assert(sizeof(Struct_140ae9760_e) == 0x20, "Struct_140ae9760_e layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" char vtbl_1419de330[];
extern "C" char DAT_1420bce08[];
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
extern "C" void hkReferencedObject_AddReference(void*);  // 140aa26b0
extern "C" void hkArrayUtil_reserveMore(void*, void*, int);  // 140aa3780

struct EvPtr {
    int id;
    void* obj;
};

extern "C" void sub_140ae9760(hkbClipGenerator* self, float time, EvPtr* ev, bool a4, bool a5, bool a6) {
    if (self->triggers == 0) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* mgr = tls->heap;
        hkbClipTriggerArray* o = (hkbClipTriggerArray*)mgr->blockAlloc(0x20);
        *(unsigned int*)&o->memSizeAndFlags = 0x1ffff;
        *(void**)o = vtbl_1419de330;
        o->triggers.data = 0;
        o->triggers.size = 0;
        o->triggers.capacityAndFlags = 0x80000000u;
        hkbClipTriggerArray* old = self->triggers;
        if (old && old != (void*)o) hkReferencedObject_RemoveReference(old);
        self->triggers = o;
    }
    int id = ev->id;
    void* ref = ev->obj;
    if (ref) hkReferencedObject_AddReference(ref);
    hkbClipTriggerArray* arr = self->triggers;
    if (arr->triggers.size == (int)(arr->triggers.capacityAndFlags & 0x3fffffffu))
        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &arr->triggers, 0x20);
    Struct_140ae9760_e* e = &((Struct_140ae9760_e*)arr->triggers.data)[(long long)arr->triggers.size];
    if (e) {
        e->time = time;
        e->eventId = id;
        e->payload = 0;
        if (ref) hkReferencedObject_AddReference(ref);
        void* prev = e->payload;
        if (prev) hkReferencedObject_RemoveReference(prev);
        e->payload = ref;
        e->unk19 = a5;
        e->unk1A = a6;
        e->unk18 = a4;
    }
    ++arr->triggers.size;
    if (ref) hkReferencedObject_RemoveReference(ref);
}
