// name: BGSSaveLoadManager::VerifySaveHeaderAndLoad  // src: GUESS (confidence: medium) (seeks stream to start, compares read header to a constant string, loads only on match)
// sub_14061f310: seeks stream to start, checks header string against DAT_1420b53d8, and loads via sub_1406378a0 if matched.
#include "types/NiFile.h"
#include "types/NiBinaryStream.h"
#include "types/BGSLoadGameBuffer.h"
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_141a41400;
extern "C" const char* DAT_1420b53d8;

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}

extern "C" bool sub_14061f310(NiBinaryStream* saveStream /* src: GUESS (medium) */, BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */) throw(...) {
    TagScope scope(0x5B);

    ((NiFile*)saveStream)->seek_6(0, kInt32_0);

    char buf[0x104];
    memset(buf, 0, sizeof(buf));

    unsigned int len = strlen(pSaveGameHeaderString);
    int count = 1;
    *(int*)&saveStream->_absoluteCurrentPos += (((int (*)(char*, char*, unsigned int, int*, int))saveStream->_readFn))((char*)saveStream, buf, len, &count, 1);

    bool match = (strcmp(buf, pSaveGameHeaderString) == 0);
    if (match) {
        loadBuffer->Load(saveStream);
    }
    return match;
}
