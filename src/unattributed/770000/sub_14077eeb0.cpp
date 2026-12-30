// name: ClearMatchingActorProcessSlot  // src: GUESS (confidence: low) (loops handle array, resolves each via BSPointerHandle::get, conditionally clears process slot 0, the)
// sub_14077eeb0: iterate a1->[0x30][0..a1->[0x40]), resolve each handle, conditionally update a field of the resolved object, then release its refcount.
#include "types/NiRefObject.h"
#include "types/TESPackage.h"
#include "types/AIProcess.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct AIProcess;

namespace {
// Struct_14077eeb0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14077eeb0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14077eeb0_unk20) == 0x10, "Struct_14077eeb0_unk20 layout");
}

namespace {
// Struct_14077eeb0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14077eeb0_owner {
    unsigned char _pad_0[0x30];
    void* handleArray;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    unsigned int handleCount;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_14077eeb0_owner) == 0x48, "Struct_14077eeb0_owner layout");
}

namespace {
// Struct_14077eeb0_refr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14077eeb0_refr {
    unsigned char _pad_0[0x20];
    Struct_14077eeb0_unk20* refBase;      // 20  src: GUESS (medium)
    long refCount;                         // 28  src: GUESS (medium)
    unsigned char _pad_2C[0xCC];
    void* proc;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_14077eeb0_refr) == 0x100, "Struct_14077eeb0_refr layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0: BSPointerHandle::get
extern "C" bool BSSoundHandle_IsValid(void* self);  // 140cc9730: BSSoundHandle::IsValid
extern "C" int* AIProcess_GetSoundHandle(AIProcess* self, int idx);  // 1406f6ba0
extern "C" void AIProcess_SetSoundHandle(AIProcess* self, int idx, void* val);  // 1406f6bd0
extern "C" char DAT_1420cc2f0[];

extern "C" void sub_14077eeb0(Struct_14077eeb0_owner* owner /* src: GUESS (low) */, int* value /* src: GUESS (low) */) {
    for (unsigned i = 0; i < owner->handleCount; ++i) {
        char* handleArray = (char*)owner->handleArray;  // src: GUESS (medium) handle array
        AIProcess* resolved = 0;  // src: GUESS (medium) out-param of BSPointerHandle::get
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(handleArray + 4 * i, &resolved);
        Struct_14077eeb0_refr* refr = (Struct_14077eeb0_refr*)resolved;  // src: GUESS (medium) resolved object
        if (refr) {
            AIProcess* proc = (AIProcess*)refr->proc;  // src: GUESS (medium) process pointer at +0xF8
            TESPackage* pkg = proc->currentPackage.package;  // src: GUESS (low) package pointer
            if ((pkg && pkg->packData.packType == 0x1c) ||
                (proc && BSSoundHandle_IsValid(AIProcess_GetSoundHandle(proc, 0)))) {
                if (*value == *AIProcess_GetSoundHandle((AIProcess*)(refr->proc), 0))
                    AIProcess_SetSoundHandle((AIProcess*)refr->proc, 0, BSSoundHandle_NullHandle);
            }
        }
        if (refr) {
            // release the refcount; the last release destroys the object through its vtable
            if (((_InterlockedExchangeAdd(&refr->refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)&refr->refBase)->DeleteThis();
        }
    }
}
