// name: Papyrus_Game_FindRandomReferenceOfType  // src: EXE (Papyrus native registration "Game"."FindRandomReferenceOfType")
// FindClosestReferenceOfType(this, formType, _, baseObj, x, y, z, radius) -> ref handle or 0
// GetSmartPointer is BSPointerHandleManagerInterface::GetSmartPointer (sub_14017ed00)
#include "types/NiRefObject.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"

namespace {
// Struct_140a24450_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a24450_handle {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a24450_handle) == 0x30, "Struct_140a24450_handle layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" bool sub_1401aa4b0(void* mgr, void* base, float* pos, float radius, long long* out);
extern "C" unsigned DAT_14219e55c;
struct TES;
extern "C" TES* DAT_1432303b8;
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140a24450_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a24450_unusedArg;

extern "C" long long sub_140a24450(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, unsigned formType /* src: GUESS (high) */, Opaque_140a24450_unusedArg* unusedArg /* src: GUESS (low) */, TESForm* baseObj /* src: GUESS (high) */, float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, float z /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */) {
    long long handleOut[2];  // src: GUESS (medium)
    unsigned handleMgrKey;  // src: GUESS (medium)
    float pos[3];  // src: GUESS (medium)
    handleOut[1] = -2;
    s64 result = 0;
    // base must be a valid form of the requested kind (virtual check at slot 0x138)
    if (baseObj && baseObj->IsBoundObject()) {
        handleMgrKey = BSUntypedPointerHandle_16_10_hNull;
        handleOut[0] = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleMgrKey, handleOut);
        pos[0] = x;
        pos[1] = y;
        pos[2] = z;
        bool found = sub_1401aa4b0(g_tes, baseObj, pos, radius, handleOut);  // src: GUESS (medium)
        Struct_140a24450_handle* handle = (Struct_140a24450_handle*)handleOut[0];  // src: GUESS (medium)
        if (found) result = (long long)handle;
        if (handle) {
            // release the handle's refcount; free the block when it drops to zero
            char* handleCounter = (char*)&handle->handleRefObject;  // src: GUESS (medium)
            long prevRefCount = _InterlockedExchangeAdd((volatile long*)&handle->refCount, -1);  // src: GUESS (medium)
            if ((((unsigned)prevRefCount - 1) & 0x3ff) == 0)
                ((NiRefObject*)handleCounter)->DeleteThis();
        }
    } else {
        // report the invalid base form through the owner's error-log vtable slot
        self->PostErrorToLogger_2("None or invalid form type as Base object for FindClosestReferenceOfType", formType, 2);
    }
    return result;
}
