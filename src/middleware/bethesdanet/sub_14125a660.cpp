// name: bnet_std::Functional::CopyableCallable::Copy_14125a660  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<<> >)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
extern "C" long long* bnet_std_Functional_CopyableCallable_CopyInto_588d0(long long* out, long long** pp, void* a3, unsigned long long room);  // 1412588d0
namespace {
struct Guard {
    long long v;
    void (*fn)(long long);
    ~Guard() {
        if (fn) fn(v);
    }
};
}
extern "C" long long* sub_14125a660(void* unusedArg /* src: GUESS (low) */, long long* out /* src: GUESS (medium) */, void* callable /* src: GUESS (low) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    long long* p = out;
    long long* copiedInto = bnet_std_Functional_CopyableCallable_CopyInto_588d0(&g.v, &p, callable, room);
    out[0] = copiedInto[0];
    out[1] = copiedInto[1];
    copiedInto[0] = 0;
    copiedInto[1] = 0;
    return out;
}
