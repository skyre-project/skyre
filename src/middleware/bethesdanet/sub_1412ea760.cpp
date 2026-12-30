// name: BSTSmartPointer::operator=_MakeShared  // src: GUESS (confidence: medium) (makes a shared object from the argument, stores it here and drops the old one)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
namespace {
struct Pair {
    void** p;
    volatile long* c;
};
struct Ctl {
    void** vt;
    volatile long strong;
    volatile long weak;
};
}
extern "C" void** std_make_shared_BSPlatform_BSMarketplaceImage(void* out, long long);  // 1412eb8f0
extern "C" void** sub_1412ea760(void** dest /* src: GUESS (high) */, long long source /* src: GUESS (medium) */) {
    Pair tmp;
    void** newShared = std_make_shared_BSPlatform_BSMarketplaceImage(&tmp, source);
    *dest = newShared[0];
    void* newBlock = newShared[1];
    newShared[1] = 0;
    newShared[0] = 0;
    Ctl* c = (Ctl*)tmp.c;
    dest[1] = newBlock;
    if (!c)
        return dest;
    if (_InterlockedExchangeAdd(&c->strong, -1) == 1) {
        (*(void (**)(void*))(*(char**)c + 0))(c);
        if (_InterlockedExchangeAdd(&c->weak, -1) == 1)
            (*(void (**)(void*))(*(char**)c + 8))(c);
    }
    return dest;
}
