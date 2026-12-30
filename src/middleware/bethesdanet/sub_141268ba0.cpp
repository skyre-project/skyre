// name: std::_Uninitialized_copy<0x5A8>  // src: GUESS (confidence: high) (for each 0x5A8-byte record in [a2,a3), call bnet::AccountRecord::AccountRecord(dst, rec) and advance dst; returns the advanced dst)
// sub_141268ba0: for each 0x5A8-byte record in [a2,a3), call sub_14126d710(dst, rec) and advance dst; returns the advanced dst.
#include <windows.h>

extern "C" void bnet_Mods_MediaInfo_ctor_6d710(void* dst, void* src);  // 14126d710

namespace {
struct ArrGuard {
    char* begin;
    char* cur;
    void* owner;
    __forceinline ArrGuard(char* b, char* c, void* o) : begin(b), cur(c), owner(o) {}
    ~ArrGuard() {}
};
}

extern "C" char* sub_141268ba0(void* owner /* src: GUESS (low) */, char* sourceFirst /* src: GUESS (low) */, char* sourceLast /* src: GUESS (low) */, char* object /* src: GUESS (low) */) {
    ArrGuard g(object, object, owner);
    for (char* i = sourceFirst; i != sourceLast; i += 0x5a8) {
        bnet_Mods_MediaInfo_ctor_6d710(object, i);
        object += 0x5a8;
        g.cur = object;
    }
    return object;
}
