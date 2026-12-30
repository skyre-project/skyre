// name: bnet::Url::AppendListItem_Optional  // src: GUESS (confidence: low) (conditionally writes ","-separator and quoted a2 via AppendEscaped (JSON-style emitter))
// sub_1414062c0: conditionally writes ","-separator and quoted a2 via sub_141406110 (JSON-style emitter)
#include "global_names.h"  // global names

namespace {
// Struct_1414062c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414062c0_self {
    unsigned char _pad_0[0x218];
    void* depth;  // 218  src: GUESS (low)
};
static_assert(sizeof(Struct_1414062c0_self) == 0x220, "Struct_1414062c0_self layout");
}
extern "C" void bnet_impl_detail_FixedString_Append(void* self, const char* s, unsigned long long);  // 14137d7c0
extern "C" void AppendEscaped_06110(char* s, void* self);  // 141406110
extern "C" char DAT_1417fca00[];
extern "C" char DAT_141b588fc[];

extern "C" void sub_1414062c0(void* object /* src: GUESS (low) */, char* text /* src: GUESS (medium) */) {
    Struct_1414062c0_self* self = (Struct_1414062c0_self*)object;
    if (self->depth && text) {
        if (!((char*)self)[0x220])
            bnet_impl_detail_FixedString_Append(object, str_Comma, 1);
        ((char*)self)[0x220] = 0;
        bnet_impl_detail_FixedString_Append(object, str_DoubleQuote, 1);
        AppendEscaped_06110(text, object);
        bnet_impl_detail_FixedString_Append(object, str_DoubleQuote, 1);
    }
}
