// name: bnet::Request::AddPersistentUserIdHeader  // src: GUESS (confidence: high) (adds the header X-Persistent-User-ID with the text of the user it is given)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413d3f00: copy shared handle, call helpers, release control block refs
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1413d3f00_r8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d3f00_r8 {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int useCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d3f00_r8) == 0xC, "Struct_1413d3f00_r8 layout");
}

namespace {
// Struct_1413d3f00_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d3f00_v6 {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d3f00_v6) == 0x10, "Struct_1413d3f00_v6 layout");
}

namespace {
struct SP {
    void* p;
    volatile long* c;
};
}

extern "C" bool std_shared_ptr_ReleaseAndTest(SP* p);  // 141305bc0
extern "C" void* bnet_User_GetPersistentUuid(void* p);  // 141305620
extern "C" long long bnet_Request_AddHeader_FixedString(void* self, void* tbl, void* out);  // 1413d32b0
extern "C" char DAT_1420d6210[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1413d3f00(void* object /* src: GUESS (low) */, SP* session /* src: GUESS (medium) */) {
    SP sessionCopy;
    sessionCopy.p = 0;
    sessionCopy.c = 0;
    volatile Struct_1413d3f00_r8* r8 = (Struct_1413d3f00_r8*)session->c;
    if (r8) {
        _InterlockedIncrement((volatile long*)&r8->useCount);
        r8 = (Struct_1413d3f00_r8*)session->c;
    }
    sessionCopy.p = session->p;
    sessionCopy.c = &r8->unk00;
    std_shared_ptr_ReleaseAndTest(&sessionCopy);
    void* text = bnet_User_GetPersistentUuid(session->p);
    long long result = bnet_Request_AddHeader_FixedString(object, DAT_1420d6210, &text);
    volatile Struct_1413d3f00_v6* controlBlock = (Struct_1413d3f00_v6*)session->c;
    if (controlBlock) {
        result = (unsigned int)_InterlockedExchangeAdd((long*)&controlBlock->useCount, -1);
        if ((unsigned int)result == 1) {
            result = (*(long long (**)(void*))(*(char**)controlBlock))((void*)controlBlock);
            if (_InterlockedExchangeAdd((long*)&controlBlock->weakCount, -1) == 1)
                return (*(long long (**)(void*))(*(char**)controlBlock + 8))((void*)controlBlock);
        }
    }
    return result;
}
