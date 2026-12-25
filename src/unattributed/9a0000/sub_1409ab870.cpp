// name: GFxValueHolder::~GFxValueHolder  // src: GUESS (confidence: low) (destructor body only releases the GFxValue at +0x8 via ObjectRelease; owning class unknown)
// sub_1409ab870: destructor for object with GFxValue member at +0x8
#include <stdint.h>

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890

namespace {
struct GFxValue {
    void* pObjectInterface;
    unsigned int type;
    unsigned int pad;
    long long value;

    __forceinline ~GFxValue() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, this, (int*)value);
            pObjectInterface = nullptr;
        }
    }
};

struct Obj {
    void* unk00;
    GFxValue val08;
};
}  // namespace

extern "C" void sub_1409ab870(Obj* obj /* src: GUESS (medium) */) {
    // releases the GFxValue at +0x8 if its managed-object flag (bit 6 of type) is set
    obj->val08.~GFxValue();
}
