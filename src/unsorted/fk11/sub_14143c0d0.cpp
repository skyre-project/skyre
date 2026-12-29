// name: fk11_PlacementConstruct  // src: GUESS (confidence: low) (placement-new wrapper; calls base ctor sub_1413e5980 then init sub_14143bd60 with zeros)
// sub_14143c0d0: copy-like constructor forwarding to base ctor sub_1413e5980 and init sub_14143bd60
#include <stddef.h>
#include <stdint.h>
#include <new>

// Opaque_14143c0d0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14143c0d0_a3;

extern "C" char* bnet_Url_ctor(void* self, const void* text);  // 1413e5980
extern "C" void bnet_Entitlements_Url_AppendIds(void* a1, void* a2, int aw3, int aw4);  // 14143bd60
extern "C" void dtor_1413e5980(void* self);

namespace {

struct BaseObj {
    __forceinline BaseObj(void* a2) {
        bnet_Url_ctor(this, a2);
    }
    __forceinline ~BaseObj() {
        dtor_1413e5980(this);
    }
};

struct DerivedObj : BaseObj {
    __forceinline DerivedObj(void* a2, void* a3) : BaseObj(a2) {
        bnet_Entitlements_Url_AppendIds(this, a3, 0, 0);
    }
};

}  // namespace

extern "C" void* sub_14143c0d0(void* storage /* src: GUESS (low) */, void* source /* src: GUESS (low) */, Opaque_14143c0d0_a3* argument /* src: GUESS (medium) */) {
    volatile int state = 0;
    (void)state;
    __assume(storage != nullptr);
    new (storage) DerivedObj(source, (void*)argument);
    return storage;
}
