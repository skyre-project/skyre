// name: SubmitScopedResource  // src: GUESS (confidence: low) (checks sub_1412fcaf0 active flag, fetches a manager via sub_1412fc5f0, forwards the by-value guarded)
// sub_141291300: dispatches a deleter-guarded resource to sub_1412fef40 when sub_1412fcaf0() is active
#include <stdint.h>

// Opaque_141291300_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141291300_mgr;

extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" bool sub_1412fcaf0();
extern "C" __int64 bnet_Engine_Stop(char* self, long long* onStopped);  // 1412fef40

namespace {
struct ScopedResource {
    void* ptr;
    void (*deleter)(void*);

    ~ScopedResource() {
        if (deleter) {
            deleter(ptr);
        }
        ptr = nullptr;
    }
};
}  // namespace

extern "C" unsigned int sub_141291300(ScopedResource scope /* src: GUESS (low) */) {
    if (!sub_1412fcaf0()) {
        return 1;
    }
    Opaque_141291300_mgr* mgr = (Opaque_141291300_mgr*)bnet_GetGlobalContext();
    return bnet_Engine_Stop((char*)mgr, (long long*)&scope);
}
