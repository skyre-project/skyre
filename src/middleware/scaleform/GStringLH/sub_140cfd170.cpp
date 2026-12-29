// name: GStringLH::GStringLH  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared GStringLH::GStringLH(wchar_t const *))
// sub_140cfd170: ctor - set vtable, InterlockedIncrement(global), if (a2) sub_140cfd550(this,a2); return this
#include "types/GStringLH.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_1420cce00[];
extern "C" long DAT_1420cce08;
extern "C" void GString_assign_fd550(void* self, long long src);  // 140cfd550

extern "C" void* sub_140cfd170(GStringLH* self /* src: GUESS (high) */, long long text /* src: GUESS (low) */) {
    // vtable pointer is written first, then the global object counter is bumped
    *(void**)self = Scaleform_String_NullData;
    _InterlockedExchangeAdd(&g_GString_data, 1);
    // optional initial string assignment
    if (text)
        GString_assign_fd550(self, text);
    return self;
}
