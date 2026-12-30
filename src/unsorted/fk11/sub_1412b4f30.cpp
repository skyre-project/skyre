// name: GetEnvironmentUUID  // src: GUESS (confidence: low) (switches a GUID string on an environment id field at +0x10; default case returns a fallback)
// sub_1412b4f30: returns a UUID string based on the environment/endpoint id at DAT_1431e0138 + 0x10
#include "global_names.h"  // global names

namespace {
// Struct_1412b4f30_DAT_1431e0138: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412b4f30_DAT_1431e0138 {
    unsigned char _pad_0[0x10];
    int platformCode;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b4f30_DAT_1431e0138) == 0x14, "Struct_1412b4f30_DAT_1431e0138 layout");
}
extern "C" char* DAT_1431e0138;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" const char* sub_1412b4f30() {
    int platformCode = ((Struct_1412b4f30_DAT_1431e0138*)g_pBSPlatform_BSBethesdaPlatform)->platformCode;
    if (platformCode == 3)
        return "9cab087e-c0de-4224-bfc8-8a7c48e975cd";
    if (platformCode == 6)
        return "ddb223bc-ff4f-4625-b24c-317b36d39d40";
    return "c621bc51-282a-441f-b84f-815c59a44930";
}
