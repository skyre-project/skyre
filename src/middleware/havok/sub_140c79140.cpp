// name: hkSerializeDeprecated::saveXmlPackfile  // src: HAVOK_SDK (vtable slot 0x3 of hkSerializeDeprecated, declared by hkSerializeDeprecated: std::int32_t saveXmlPackfile(void* object, hkClass* klass, hkStreamWriter* writer, hkPackfileWriter__Options* options, hkPackfileWriter__AddObjectListener* userListener, hkSerializeUtil__ErrorDetails* errorOut))
// sub_140c79140: if (a7) { a7->tag = 7; sub_140aa77f0(&a7->str, <hk XML not-linked msg>); } return 1;
#include "types/hkStreamWriter.h"
#include "types/hkSerializeDeprecated.h"
#include "global_names.h"

namespace {
// Struct_140c79140_a7: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c79140_a7 {
    unsigned char _pad_0[0x8];
    unsigned char message[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c79140_a7) == 0x10, "Struct_140c79140_a7 layout");
}
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a, long long);  // 140aa77f0
extern "C" char DAT_141a19850[];

extern "C" long long sub_140c79140(hkSerializeDeprecated* a1, long long a2, long long a3, hkStreamWriter* a4 /* src: LE_MAP */, int a5, int a6, Struct_140c79140_a7* errOut /* src: GUESS (low) */) {
    if (errOut) {
        *(int*)errOut = 7;
        hkStringPtr_ctor_a77f0(errOut->message, str_XMLPackfileSupportIsNotLinkedPerhapsYou, a3);
    }
    return 1;
}
