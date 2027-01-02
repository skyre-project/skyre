// name: hkpBroadPhaseBorder::deactivate  // src: LE_MAP (?deactivate@hkpBroadPhaseBorder@@UAEXXZ, matched by vtable slot 0x4 of hkpBroadPhaseBorder; was: hkpBroadPhaseBorder::deactivate (src: FNV_XBOX_PDB))
// locals: src: GUESS (confidence: medium) (named from their use)
// Releases the 6-slot entry table at self+0x30, then calls the vtable slot at self+0x10 and clears self+0x28.
#include "types/hkpWorld.h"
#include "types/hkpWorldDeletionListener.h"
#include "types/hkpPhantomOverlapListener.h"
#include "types/hkpBroadPhaseBorder.h"
#include <windows.h>

struct RefObj;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkpPhantom_removePhantomOverlapListener(void* a, void* b);  // 140b6f710

extern "C" long long sub_140b7caa0(hkpBroadPhaseBorder* self) {
    long long result;
    hkpWorld* world = self->world;
    if (world) {
        long long* phantomBatch = (long long*)&self->phantoms[0];
        long long remaining = 6;
        world->removePhantomBatch(phantomBatch, 6);
        do {
            hkpPhantom_removePhantomOverlapListener((void*)*phantomBatch, &static_cast<hkpPhantomOverlapListener&>(*(self)));
            hkReferencedObject_RemoveReference((RefObj*)*phantomBatch);
            *phantomBatch++ = 0;
            --remaining;
        } while (remaining);
        result = (*(long long (**)(void*, void*))((*(char **)&static_cast<hkpWorldDeletionListener&>(*(self))) + 8))(
            (char **)&static_cast<hkpWorldDeletionListener&>(*(self)), self->world);
        self->world = 0;
    }
    return result;
}
