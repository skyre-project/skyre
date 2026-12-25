// name: hkbCharacter::~hkbCharacter  // src: LE_MAP (??1hkbCharacter@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkbCharacter)
// sub_140ad7500 -- hkbCharacter destructor body: deactivate (sub_140ad80f0, sub_140ad7e30), destroy and free the
// owned 0x28-byte helper (+0x80) through the thread's hkMemoryRouter heap, drop the hkRefPtr members
// (+0x30..+0x68), destroy the name string (+0x28), free the pointer array (+0x10), and fall back to the
// hkBaseObject vtable.
#include "types/hkMemoryAllocator.h"
#include "types/Struct_140ad72f0.h"
#include "types/hkbCharacter.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1420bce08[];  // hkContainerHeapAllocator-style allocator
extern "C" void* vtbl_1419c0fb8[];  // hkbCharacter
extern "C" void* vtbl_141820b98[];  // hkBaseObject
extern "C" void hkbCharacter_freePoseLocal(hkbCharacter* param_1);  // 140ad80f0
extern "C" void hkbCharacter_setWorldFromModelPointer(hkbCharacter* self, void* v, unsigned char flag);  // 140ad7e30
extern "C" void hkbEventQueue_dtor(void** self);  // 140ad18d0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* a1, void* a2, void* a3);  // 140aa77d0
namespace {
__forceinline void dropRef(RefObj** slot) {
    if (*slot) hkReferencedObject_RemoveReference(*slot);
    *slot = 0;
}
}
extern "C" void sub_140ad7500(hkbCharacter* self) {
    *(void***)self = vtbl_1419c0fb8;
    hkbCharacter_freePoseLocal(self);
    hkbCharacter_setWorldFromModelPointer(self, 0, 0);
    Struct_140ad72f0* h = (Struct_140ad72f0*)self->eventQueue;
    if (h) {
        h->unk18 = 0;
        h->unk20 = 0;
        hkbEventQueue_dtor((void**)h);
        void** heap = *(void***)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);
        ((hkMemoryAllocator*)heap)->blockFree(h, 0x28);
    }
    dropRef((RefObj**)&self->animationBindingSet);
    dropRef((RefObj**)&self->projectData);
    dropRef((RefObj**)&self->behaviorGraph);
    dropRef((RefObj**)&self->setup);
    dropRef((RefObj**)&self->handIkDriver);
    dropRef((RefObj**)&self->footIkDriver);
    dropRef((RefObj**)&self->characterControllerDriver);
    dropRef((RefObj**)&self->ragdollDriver);
    ((void (*)(void*))hkStringPtr_dtor)(&self->name);
    int cap = self->nearbyCharacters.capacityAndFlags;
    self->nearbyCharacters.size = 0;
    if (cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->nearbyCharacters.data, (cap & 0x3fffffff) * sizeof(void*));
    self->nearbyCharacters.data = 0;
    self->nearbyCharacters.capacityAndFlags = 0x80000000;
    *(void***)self = vtbl_141820b98;
}
