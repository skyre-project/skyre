// name: bnet::Account::CreateUser  // src: GUESS (confidence: low) (creates object from string and parameters, extracts handle into *a4)
// sub_141290ce0: creates object from string and parameters, extracts handle into *a4
#include <intrin.h>
#include <stdint.h>

extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" void* bnet_Library_AddUser(void* a1, void* persistentUuid, unsigned int a3, unsigned int platform);  // 1413045a0
extern "C" __int64 bnet_UserRegistry_FindKey(__int64 session);  // 141305380

namespace {
struct RefBlock {
    void** vtbl;
    volatile long uses;
    volatile long weaks;
};

struct SharedPtr {
    __int64 ptr;
    RefBlock* ref;
    ~SharedPtr() {
        RefBlock* r = ref;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                (*(void (**)(RefBlock*))r->vtbl)(r);
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                    (*(void (**)(RefBlock*))((char*)r->vtbl + 8))(r);
                }
            }
        }
    }
};
}  // namespace

extern "C" uint64_t sub_141290ce0(char* persistentUuid /* src: GUESS (medium) */, unsigned int userKind /* src: GUESS (low) */, unsigned int platform /* src: GUESS (medium) */, __int64* out /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning()) {
        return 0x1000000000006ULL;
    }
    if (!persistentUuid || !*persistentUuid) {
        return 0x1000000000001ULL;
    }
    {
        SharedPtr sp;
        bnet_Library_AddUser(&sp, persistentUuid, userKind, platform);
        *out = bnet_UserRegistry_FindKey(sp.ptr);
    }
    return 0;
}
