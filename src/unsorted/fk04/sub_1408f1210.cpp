// name: BSPathingRequest::SubmitToHandleRef  // src: GUESS (confidence: low) (resolves handle, copies pathing request into +0x118 object via CopyTo, then calls RefreshCachedObjec)
// 2026-11-16 fix: the virtual calls written `(*(R (**)(A))obj->vtbl[N])(..)` / `(*(R (**)(A))(*(void***)obj)[N])(..)` cast the
// slot VALUE to a pointer-to-function-pointer and dereferenced it once more (call [[vtbl+8N]]); now &slot.
// retail +0xd4: mov rax,[rbx]; mov edx,1; mov rcx,rbx; call [rax].
// sub_1408f1210: looks up a handle reference, prepares the +0x118 object via sub_1411cbb10, and forwards it to sub_1406a56b0.
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"
struct Actor;
struct BSPathingRequest;

namespace {
// Struct_1408f1210_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f1210_a2 {
    unsigned char _pad_0[0x10];
    unsigned int handle;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1408f1210_a2) == 0x18, "Struct_1408f1210_a2 layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, void* param_2);  // 1406a56b0
extern "C" void BSPathingRequest_CopyTo(BSPathingRequest* src, BSPathingRequest* dst);  // 1411cbb10

namespace {

struct RefObject {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObject* p;

    __forceinline SmartPtr(RefObject* obj) : p(obj) {
        if (obj) {
            _InterlockedIncrement(&obj->refCount);
        }
    }

    __forceinline SmartPtr(const SmartPtr& other) : p(other.p) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
    }

    __forceinline ~SmartPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct HandleRefPtr {
    char* p;

    __forceinline HandleRefPtr(unsigned handle) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &p);
    }

    __forceinline ~HandleRefPtr() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};

__forceinline bool CallWithSmartPtr(char* self, SmartPtr tmp) {
    return Actor_SetPathfindingGoal_a56b0((Actor*)self, &tmp.p);
}

}  // namespace

extern "C" bool sub_1408f1210(s64* request /* src: GUESS (low) */, Struct_1408f1210_a2* pathState /* src: GUESS (low) */) {
    HandleRefPtr ref(pathState->handle);
    SmartPtr ptr(*(RefObject**)(*request + 0x118));
    BSPathingRequest_CopyTo((BSPathingRequest*)*request, (BSPathingRequest*)ptr.p);
    bool result = ref.p && CallWithSmartPtr(ref.p, ptr);
    return result;
}
