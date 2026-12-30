// name: BGSTopicOrSubtype::ToString  // src: GUESS (confidence: medium) (writes the topic's editor name, NONE, or the subtype's name in brackets into a string)
// sub_1403ae630: formats tagged union (object name via vfunc +0x190 or table entry) into BSString
// Draft fk04 checked line by line against the retail asm (2026-11-25); it was a trap stub.
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_1403ae630_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403ae630_a2;

namespace {
// Struct_1403ae630_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403ae630_a1 {
    int isCustom;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1403ae630_a1) == 0xC, "Struct_1403ae630_a1 layout");
}

extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" const char* DAT_14209ce50[];

extern "C" int sub_1403ae630(Struct_1403ae630_a1* source /* src: GUESS (low) */, Opaque_1403ae630_a2* output /* src: GUESS (low) */) {
    if (source->isCustom == 0) {
        void* obj = *(void**)((int*)source + 2);
        if (obj) {
            const char* name = (*(const char* (**)(void*))(*(char**)obj + 0x190))(obj);
            return FormatString_27190(output, "%s", name);
        }
        return FormatString_27190(output, "%s", "NONE");
    }
    return FormatString_27190(output, "(%s)", g_pszCustom[5 * (int64_t)source->unk08]);
}
