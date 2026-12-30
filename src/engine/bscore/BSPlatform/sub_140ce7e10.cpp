// name: SetContentVersion  // src: GUESS (confidence: medium) (stores number and text of a version; callers pass the newest version's time in seconds and its name)
// sub_140ce7e10: init int slot to -1, format "%d" into embedded string, assign src string, store value.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ce7e10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ce7e10_self {
    unsigned char _pad_0[0x8];
    unsigned char text[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce7e10_self) == 0x10, "Struct_140ce7e10_self layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void FormatString_27190(void* a, void* b, void* c);  // 140127190
extern "C" char DAT_141b58508[];
// body: MUDCRAB (unmapped/support/Objce7e10.cpp)
extern "C" bool sub_140ce7e10(Struct_140ce7e10_self* self /* src: GUESS (medium) */, long long value /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */) {
    *(unsigned int*)self = 0xFFFFFFFFu;
    // DAT_141b58508 is the "%d" format string for the embedded string
    FormatString_27190(self->text, str_D_2, nullptr);
    bool result = BSString_Set_0d710(self->text, src, 0u);  // assigns src into the embedded string
    *(unsigned int*)self = (unsigned int)value;
    return result;
}
