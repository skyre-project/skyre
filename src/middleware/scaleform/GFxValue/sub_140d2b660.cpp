// name: GASEnvironment::IsPath  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.915; declared bool GASEnvironment::IsPath(GASString const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d2b660: flag-caching check on string at object+0 (returns 1 if flagged or contains ':', '/', '.')
#include "types/GASStringNode.h"

extern "C" char* crt_strchr_a97e0(const char* s, int c);  // 1415a97e0

extern "C" char sub_140d2b660(char*** varPath) {
    GASStringNode* pathNode = (GASStringNode*)*varPath;
    if (pathNode->HashFlags & 0x4000000) return 1;
    char* unk00 = (char*)pathNode->pData;
    if (crt_strchr_a97e0((char*)pathNode->pData, 0x3A) || crt_strchr_a97e0(unk00, 0x2F) || crt_strchr_a97e0(unk00, 0x2E)) {
        *(unsigned*)&((GASStringNode*)(*varPath))->HashFlags |= 0x4000000u;
        return 1;
    } else {
        *(unsigned*)&((GASStringNode*)(*varPath))->HashFlags |= 0x6000000u;
        return 0;
    }
}
