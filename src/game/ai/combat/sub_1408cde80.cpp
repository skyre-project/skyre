// name: ActorCombat::CreateCombatPath  // src: GUESS (confidence: medium) (news a 0x98 object whose base ctor is CombatPath::CombatPath, then attaches it via AttachMovementCon)
// sub_1408cde80: allocates and constructs a 0x98-byte object with payload and vtable off_141964E48
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/Struct_1408ce460.h"
#include <intrin.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

// Opaque_1408cde80_parent: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408cde80_parent;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" Struct_1408ce460* VCombatPathDestinationNone_ctor(char* dst /* src: GUESS (low) */, char* src /* src: GUESS (low) */);
extern "C" void CombatPathingGoalPolicySearch_dtor(char* inner /* src: GUESS (low) */);  // 1408ce7d0
extern "C" void* CombatPath_ctor(void* self, void* src);  // 1408d8ba0
extern "C" void CombatPath_BuildRequest(long long* obj /* src: GUESS (low) */, void* text /* src: GUESS (low) */, void* xform /* src: GUESS (low) */, void* parent /* src: GUESS (low) */);  // 1408da190
extern "C" void CombatPath_SetSpeed_d95e0(void* self, unsigned flags /* src: GUESS (low) */);  // 1408d95e0

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* vtbl_141964e48[];

namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct Payload {
    RefObj* ref;
    char inner[64];
    float vec[4];  // retail: payload at obj+0x38, vec at +0x48, object 0x98; an __m128 member
    char pad58[8];  // 16-aligned the payload to +0x40 and the object to 0xa0

    __forceinline Payload(char* text /* src: GUESS (low) */, const __m128* xform /* src: GUESS (low) */) : ref(nullptr) {
        VCombatPathDestinationNone_ctor(inner, text);
        _mm_storeu_ps(vec, *xform);
    }
    __forceinline Payload(const Payload& rhs) : ref(rhs.ref) {
        if (ref) {
            _InterlockedIncrement(&ref->refCount);
        }
        VCombatPathDestinationNone_ctor(inner, (char*)rhs.inner);
        _mm_storeu_ps(vec, _mm_loadu_ps(rhs.vec));
    }
    __forceinline ~Payload() {
        CombatPathingGoalPolicySearch_dtor(inner);
        if (ref) {
            // last reference releases the shared ref object
            if (_InterlockedExchangeAdd(&ref->refCount, -1) == 1) {
                ((PolymorphicObject*)ref)->DeletingDtor(1);
            }
        }
    }
};

struct BaseObj {
    void* vtbl;
    char pad[0x30];
    __forceinline BaseObj(void* src /* src: GUESS (medium) */) {
        CombatPath_ctor(this, src);
    }
};

struct DerivedObj : BaseObj {
    Payload payload;

    static void* operator new(size_t sz) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline DerivedObj(void* src /* src: GUESS (medium) */, const Payload& p) : BaseObj(src), payload(p) {
        vtbl = vtbl_141964e48;
    }
};
}  // namespace

extern "C" void* sub_1408cde80(void* src /* src: GUESS (low) */, char* text /* src: GUESS (low) */, const __m128* xform /* src: GUESS (low) */, Opaque_1408cde80_parent* parent /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */) {
    DerivedObj* obj = new DerivedObj(src, Payload(text, xform));
    CombatPath_BuildRequest((long long*)obj, text, (void*)xform, parent);
    CombatPath_SetSpeed_d95e0(obj, flags);
    return obj;
}
