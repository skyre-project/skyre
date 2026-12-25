// BSDirectInputManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSDirectInputManager.h
#include "public_slots.h"
#include "types/BSDirectInputManager.h"
#include <string.h>
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140cfaeb0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cfaeb0_result;

// Opaque_140cfae70_guid: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cfae70_guid;

// Opaque_140cfaf60_query: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cfaf60_query;
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" BSDirectInputManager* DAT_1432309d0;

// sub_140cfae70  name: BSDirectInputManager::CreateDeviceWithGUID  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cfae70: if this->obj (+8) is non-null and obj->vf[0x18](obj,a2,&out,0)==0, return out; else 0.
void* BSDirectInputManager::CreateDeviceWithGUID(Opaque_140cfae70_guid* guid /* src: GUESS (medium) */) {
    SKD_FN(140cfae70);
    void* device;  // src: GUESS (medium)
    char* obj = (char*)this->diInterface;  // src: GUESS (medium)
    // Bail out if there is no backing object or the create call fails.
    if (!obj || ((unsigned int (*)(void*, void*, void**, int))(*(IDirectInput8A_vtbl**)obj)->CreateDevice)(obj, guid, &device, 0))
        return 0;
    return device;  // src: GUESS (low)
}

// sub_140cfaeb0  name: BSDirectInputManager::ReleaseDevice  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cfaeb0: if (a2) { a2->vfunc[0x40](); return a2->vfunc[0x10](); } return <uninit>;
void* BSDirectInputManager::ReleaseDevice(void* device /* src: GUESS (medium) */) {
    SKD_FN(140cfaeb0);
    Opaque_140cfaeb0_result* result;
    if (device) {
        ((void (*)(void*))(*(IDirectInputDevice8A_vtbl**)device)->Unacquire)(device);
        return ((void* (*)(void*))(*(IDirectInputDevice8A_vtbl**)device)->Release)(device);
    }
    return result;
}

// sub_140cfaee0  name: BSDirectInputManager::GetDeviceState  // src: COMMONLIB (CommonLibSSE-po3)
void BSDirectInputManager::GetDeviceState(void* obj /* src: GUESS (high) */, unsigned int size /* src: GUESS (medium) */, void* buf /* src: GUESS (medium) */) {
    SKD_FN(140cfaee0);
    (void)((void*)this);
    if (obj) {
        if (((unsigned int (*)(void*))(*(IDirectInputDevice8A_vtbl**)obj)->Acquire)(obj) <= 1) {
            ((void (*)(void*))(*(IDirectInputDevice8A_vtbl**)obj)->Poll)(obj);
            ((void (*)(void*, unsigned int, void*))(*(IDirectInputDevice8A_vtbl**)obj)->GetDeviceState)(obj, size, buf);
        } else {
            crt_memset(buf, 0, size);
        }
    }
}

// sub_140cfaf60  name: BSDirectInputManager::GetDeviceData  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cfaf60: if obj nonnull and obj->vt[+0x38]() <= 1, call vt[+0xc8] then vt[+0x50](0x18,a4,out,0); else *out=0 if out.
void BSDirectInputManager::GetDeviceData(void* manager /* src: GUESS (medium) */, unsigned* result /* src: GUESS (medium) */, Opaque_140cfaf60_query* query /* src: GUESS (low) */) {
    SKD_FN(140cfaf60);
    if (manager) {
        // Only proceed when the manager's state query reports 0 or 1.
        if (((unsigned int (*)(void*))(*(IDirectInputDevice8A_vtbl**)manager)->Acquire)(manager) <= 1) {
            ((void (*)(void*))(*(IDirectInputDevice8A_vtbl**)manager)->Poll)(manager);
            ((void (*)(void*, int, void*, unsigned int*, int))(*(IDirectInputDevice8A_vtbl**)manager)->GetDeviceData)(manager, 0x18, query, result, 0);
        } else if (result) {
            *result = 0;
        }
    }
}

// sub_140cfadd0  name: BSDirectInputManager::Shutdown  // src: GUESS (confidence: low) (releases child at +8 via vslot 2, nulls field, then clears a global flag; looks like teardown)
// sub_140cfadd0: if p->+8 is non-null, call its vslot 2 and null the field; then zero DAT_1432309d0; return 0.
long long BSDirectInputManager::Shutdown() {
    SKD_FN(140cfadd0);
    try {
        void* child = this->diInterface;  // src: GUESS (medium)
        if (child) {
            // vslot 2 (+0x10) on the child, then drop our reference to it
            ((void (*)(void*))(*(IUnknown_vtbl**)child)->Release)(child);
            this->diInterface = 0;
        }
    } catch (...) {
        throw;
    }
    g_pBSDirectInputManager = 0;
    return 0;
}
