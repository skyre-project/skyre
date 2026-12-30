// name: bnet::SessionOperation::OnAnswer_Callback  // src: GUESS (confidence: low) (stores the numbers and the answer's data in the waiting callback and queues it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_1413b4350_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b4350_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x28];          // 08  src: SHAPE (embedded object: address only)
    char* unk30;                        // 30
};
static_assert(sizeof(Struct_1413b4350_a1) == 0x38, "Struct_1413b4350_a1 layout");
}

namespace {
// Struct_1413b4350_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b4350_v3 {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1413b4350_v3) == 0x30, "Struct_1413b4350_v3 layout");
}

namespace {
// Struct_1413b4350_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b4350_v4 {
    unsigned char _pad_0[0x78];
    long long unk78;  // 78
    unsigned char _pad_80[0x8];
    long long unk88;                    // 88
    unsigned char unk90[0x428];         // 90  src: SHAPE (embedded object: address only)
    long long unk4B8;                   // 4B8
};
static_assert(sizeof(Struct_1413b4350_v4) == 0x4C0, "Struct_1413b4350_v4 layout");
}
// sub_1413b4350: fill object fields from a2, call helpers, release a shared_ptr control block.
struct SPtr {
    void* p;
    volatile long* c;
};

extern "C" char* bnet_HttpResponseInfo_ctor(char* self, char* other);  // 141378cc0
extern "C" void** bnet_unknown_GetShared(char* self, void* out);  // 141305a60
extern "C" void** bnet_SharedOperation_GetUser(char* self, void* out);  // 141305700
extern "C" char bnet_User_ClearSession_IfSame(char* self, void** a2);  // 141306ae0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_1413b4350(Struct_1413b4350_a1* self /* src: GUESS (medium) */, long long* response /* src: GUESS (medium) */) {
    Struct_1413b4350_v3* unk08 = (Struct_1413b4350_v3*)&self->unk08;
    Struct_1413b4350_v4* unk30 = (Struct_1413b4350_v4*)self->unk30;
    unk30->unk78 = response[0];
    unk30->unk88 = response[2];
    bnet_HttpResponseInfo_ctor((char*)&unk30->unk90, (char*)(response + 3));
    unk30->unk4B8 = response[0x88];
    {
        void* o = unk08->unk28;
        (*(void (**)(void*))(*(char**)o + 8))(o);
    }
    long long sharedStorage;
    SPtr sPtr;
    void** shared = bnet_unknown_GetShared((char*)unk08, &sharedStorage);
    void** session = bnet_SharedOperation_GetUser((char*)unk08, &sPtr);
    char r = bnet_User_ClearSession_IfSame((char*)*session, shared);
    volatile long* controlBlock = sPtr.c;
    if (controlBlock) {
        long x = _InterlockedExchangeAdd(controlBlock + 2, -1);
        if (x == 1) {
            r = (*(char (**)(void*))(*(char**)controlBlock))((void*)controlBlock);
            if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1)
                r = (*(char (**)(void*))(*(char**)controlBlock + 8))((void*)controlBlock);
        }
    }
    return r;
}
