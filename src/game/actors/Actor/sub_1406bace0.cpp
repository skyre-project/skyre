// name: ReleaseIntrusiveRefPair  // src: GUESS (confidence: low) (two refcounted slots released in order, atomic decrement, vtbl[1] call at zero; callers StealAlarm/T)
// sub_1406bace0 -- release two intrusive refs (slots +0x10 then +0x8): atomic dec of obj->+0x28, and when (new & 0x3ff) == 0 call vtbl[1] of the +0x20 sub-object.
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/NiRefObject.h"
namespace {
struct P {
    long long l;
    __forceinline ~P() {
        if (l != 0) {
            long old = _InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)l)->_refCount, -1);
            if (((unsigned)old - 1 & 0x3ff) == 0) ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)l)))->DeleteThis();
        }
    }
};
struct H {
    long long pad;
    P a;
    P b;
};
}
extern "C" void sub_1406bace0(H* self) {
    self->~H();
}
