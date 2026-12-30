// name: hkbWorld::~hkbWorld  // src: LE_MAP (??1hkbWorld@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkbWorld)
// hkbWorld destructor body: releases child objects/arrays, resets vtable to hkBaseObject, returns it
#include "types/hkbWorld.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ad9310_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad9310_s {
    void* entries;                        // 00  src: GUESS (medium)
    int unk08;                          // 08
    int count;                          // 0C  src: GUESS (low)
    unsigned char criticalSection[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad9310_s) == 0x18, "Struct_140ad9310_s layout");
}

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkLocalNamedMap_dtor(long long* a);  // 140adb640
extern "C" void hkbWorld_removeCharacter(void* self, void* elem, bool b);  // 140ad9640
extern "C" void hkbAttachmentManager_dtor(void* p);  // 140afc0d0
extern "C" char DAT_1419c1000[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;

namespace {
__forceinline void FreeMem(void* p, unsigned int size) {
    ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(p, size);
}
}

extern "C" void** sub_140ad9310(hkbWorld* self) {
    (*(void**)self) = hkbWorld_vftable;

    long long i = self->unk28 - 1;
    for (; i >= 0; i--)
        hkbWorld_removeCharacter(self, ((void**)self->unk20)[i], true);

    long long j = self->unk38 - 1;
    for (; j >= 0; j--) {
        char* e = ((char**)self->unk30)[j];
        (*(void (**)(void*, void*))(*(char**)e + 0x40))(e, self);
    }

    char* p = (char*)self->unk130;
    if (p) {
        hkbAttachmentManager_dtor(p);
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* mm = tls->heap;
        mm->blockFree(p, 0x10);
    }

    char* o = (char*)self->unk148;
    if (o)
        (*(void (**)(void*, int))(*(char**)o))(o, 1);

    Struct_140ad9310_s* s = (Struct_140ad9310_s*)self->unk150;
    if (s) {
        DeleteCriticalSection((LPCRITICAL_SECTION)&s->criticalSection);
        int cnt = s->count;
        s->unk08 = 0;
        if (cnt >= 0)
            FreeMem(s->entries, (unsigned int)((unsigned int)cnt & 0x3fffffff) << 5);
        s->entries = 0;
        s->count = 0x80000000;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* mm = tls->heap;
        mm->blockFree(s, 0x38);
    }

    hkLocalNamedMap_dtor((long long*)&self->unkE8);
    hkLocalNamedMap_dtor((long long*)&self->unkB0);
    hkLocalNamedMap_dtor((long long*)&self->unk78);
    hkLocalNamedMap_dtor((long long*)&self->unk40);

    int c3 = self->unk3C;
    self->unk38 = 0;
    if (c3 >= 0)
        FreeMem(self->unk30, (unsigned int)((unsigned int)c3 & 0x3fffffff) << 3);
    self->unk30 = 0;
    self->unk3C = 0x80000000;

    int c2 = self->unk2C;
    self->unk28 = 0;
    if (c2 >= 0)
        FreeMem(self->unk20, (unsigned int)((unsigned int)c2 & 0x3fffffff) << 3);
    self->unk20 = 0;
    self->unk2C = 0x80000000;

    char* arr = (char*)self->unk10;
    long long k = self->unk18 - 1;
    for (; k >= 0; k--) {
        char* v = ((char**)arr)[k];
        if (v)
            hkReferencedObject_RemoveReference((RefObj*)v);
        ((void**)arr)[k] = 0;
    }

    int c1 = self->unk1C;
    self->unk18 = 0;
    if (c1 >= 0)
        FreeMem(self->unk10, (unsigned int)((unsigned int)c1 & 0x3fffffff) << 3);
    self->unk10 = 0;
    self->unk1C = 0x80000000;

    (*(void**)self) = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
