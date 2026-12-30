// name: bnet::Session::GameAccountExternalLinkResolveRequest::GameAccountExternalLinkResolveRequest  // src: GUESS (confidence: medium) (constructor: sets the vtable 141b16b68 and stores the arguments; class from url /game-account/external-link/resolve)
// Constructor: builds a resolve-request object (vtable, 3 token refs, 2 string fields) and releases three shared refs.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_141437660_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141437660_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141437660_a1) == 0x21FC0, "Struct_141437660_a1 layout");
}

struct Q;

extern "C" char DAT_141b16b68[];
extern "C" char DAT_141b16b18[];
extern "C" char DAT_141b16af8[];
extern "C" char DAT_141b16b08[];

extern "C" void SessionTokenRequest_ctor(char* self, const char* s, bool flag, void* p, int n);  // 14145a330
extern "C" unsigned long long bnet_UserRegistry_FindKey(unsigned long long v);  // 141305380
extern "C" const char* bnet_User_GetText_Locked_05590(unsigned long long v);  // 141305590
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" void sub_1413d70c0(char* a, unsigned long long b);
extern "C" void sub_1413d70d0(char* a, unsigned long long b);
extern "C" void sub_1413d70e0(char* a, unsigned long long b);

namespace {
__forceinline void release_ref(void* blk) {
    if (!blk) return;
    if (_InterlockedExchangeAdd((volatile long*)((char*)blk + 8), -1) == 1) {
        void** vt = *(void***)blk;
        ((void (*)(void*))vt[0])(blk);
        if (_InterlockedExchangeAdd((volatile long*)((char*)blk + 0xc), -1) == 1) {
            vt = *(void***)blk;
            ((void (*)(void*))vt[1])(blk);
        }
    }
}
}

extern "C" char* sub_141437660(Struct_141437660_a1* self, unsigned long long* session /* src: GUESS (medium) */, unsigned long long* gameSession /* src: GUESS (low) */,
                               unsigned long long* otherSession /* src: GUESS (low) */, unsigned long long callback /* src: GUESS (medium) */) {
    SessionTokenRequest_ctor((char*)self, str_gameAccountExternalLinkResolve, true, (void*)callback, 0x10);
    self->unk00 = DAT_141b16b68;
    unsigned long long r9 = bnet_UserRegistry_FindKey(*gameSession);
    sub_1413d70e0((char*)self, r9);
    unsigned long long r10 = bnet_UserRegistry_FindKey(*otherSession);
    sub_1413d70d0((char*)self, r10);
    unsigned long long r11 = bnet_UserRegistry_FindKey(*session);
    sub_1413d70c0((char*)self, r11);
    JsonWriter_BeginObject((char*)&self->jsonWriter);
    const char* s1 = bnet_User_GetText_Locked_05590(*gameSession);
    JsonWriter_WriteTextMember(&self->jsonWriter, str_selectedToken, (void*)s1);
    const char* s2 = bnet_User_GetText_Locked_05590(*otherSession);
    JsonWriter_WriteTextMember(&self->jsonWriter, str_rejectedToken, (void*)s2);
    JsonWriter_EndObject((Q*)&self->jsonWriter);
    release_ref(((void**)session)[1]);
    release_ref(((void**)gameSession)[1]);
    release_ref(((void**)otherSession)[1]);
    return (char*)self;
}
