// name: UISaveLoadManager::~UISaveLoadManager`adjustor{8}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// sub_140991554: adjustor thunk (-8) to sub_1409915a0
#include <stdint.h>
struct UISaveLoadManager;
struct Opaque_140991554_a1;

namespace {
struct SinkObj;
}

extern "C" void* UISaveLoadManager_dtor(UISaveLoadManager* self, unsigned int flags);  // 1409915a0

extern "C" void* sub_140991554(Opaque_140991554_a1* subobject /* src: GUESS (medium) */, unsigned int deleteFlags /* src: GUESS (medium) */) {
    return UISaveLoadManager_dtor((UISaveLoadManager*)((char*)subobject - 8), deleteFlags);
}
