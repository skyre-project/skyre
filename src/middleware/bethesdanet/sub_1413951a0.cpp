#include "global_names.h"
// name: bnet::Notifications::Subscribe  // src: GUESS (confidence: low) (forwards a2 through bnet::Notifications::MakeListSystemRequest using singleton+0x1a70+0xccf0 and a stack descriptor {&off_141AFE630, 8}; returns a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413951a0: forwards a2 through sub_14141b470 using singleton+0x1a70+0xccf0 and a stack descriptor {&off_141AFE630, 8}; returns a2.

namespace {
// Struct_1413951a0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413951a0_base {
    unsigned char _pad_0[0x1A70];
    unsigned long long engine;  // 1A70  src: GUESS (low)
};
static_assert(sizeof(Struct_1413951a0_base) == 0x1A78, "Struct_1413951a0_base layout");
}
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void sub_14141b470(void*, unsigned long long, unsigned long long, void*, void*, unsigned long long);
extern "C" char DAT_141afe630[];

extern "C" unsigned long long sub_1413951a0(unsigned long long* sessionKey /* src: GUESS (medium) */, unsigned long long proxyOut /* src: GUESS (medium) */, unsigned long long callback /* src: GUESS (low) */) {
    Struct_1413951a0_base* base = (Struct_1413951a0_base*)bnet_GetGlobalContext();
    unsigned long long r8 = *sessionKey;
    void* systems[2];
    systems[0] = kNotificationSystemNames;
    systems[1] = (void*)8;
    unsigned long long obj = base->engine + 0xccf0;
    unsigned long long emptyOptions = 0;
    sub_14141b470((void*)obj, proxyOut, r8, systems, &emptyOptions, callback);
    return proxyOut;
}
