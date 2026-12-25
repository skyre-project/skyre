// name: MarketplaceContent::ProcessPendingContent  // src: GUESS (confidence: low) (gathers a pointer vector from self, resets self, dispatches event 3 via DispatchListenerEvent, then )
#include "types/MarketplaceContent.h"
// sub_14058c530: gather into a local pointer vector {begin,end,cap}, process, drain via sub_1415bb460,
// then free the vector storage (sized delete; big blocks carry an aligned-alloc header).
struct PtrVec;
namespace {
struct Vec3 {
    unsigned long long b, e, c;
};
}
extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void sub_1415bb460(unsigned int code, void* arg2, unsigned int arg3);
extern "C" void sub_14058d370(MarketplaceContent* a);
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

extern "C" void sub_14058c530(MarketplaceContent* self /* src: GUESS (high) */) {
    try {
        Vec3 vec = {0, 0, 0};  // src: GUESS (medium) gathered pointer vector
        unsigned long long contentHandle = (unsigned long long)self;  // src: GUESS (medium) value passed to the gather callee
        vector_void_ptr_Emplace_reallocate(&vec, nullptr, &contentHandle);
        sub_14058d370(self);
        sub_1415bb460(3, &vec.b, 0);
        long long storage = vec.b;  // src: GUESS (medium) block start to free
        if (vec.b) {
            unsigned long long byteCount = (vec.c - vec.b) & 0xFFFFFFFFFFFFFFF8ULL;  // src: GUESS (medium) allocation size
            if (byteCount >= 0x1000) {
                // big blocks: the real allocation pointer is stored just before the aligned data
                byteCount += 0x27;
                storage = *(long long*)(vec.b - 8);
                if ((unsigned long long)(vec.b - storage - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized((void*)storage, byteCount);
        }
    } catch (...) {
        throw;
    }
}
