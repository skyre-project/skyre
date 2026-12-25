// name: GString::GString  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared GString::GString(wchar_t const *))
#include "types/GString.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_1420cce00[];
extern "C" long DAT_1420cce08;
extern "C" void GString_assign_fd550(void*, __int64);  // 140cfd550
extern "C" void* sub_140cfc990(GString* self /* src: GUESS (medium) */, __int64 text /* src: GUESS (low) */) {
    *(char**)&self->_dataDesc.unk00 = Scaleform_String_NullData;  // install vtable
    _InterlockedExchangeAdd(&g_GString_data, 1);  // global instance counter
    if (text)
        GString_assign_fd550(self, text);  // TaggedString::Assign (src: GUESS (low))
    return self;  // src: GUESS (low)
}
