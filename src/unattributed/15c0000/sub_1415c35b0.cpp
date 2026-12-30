// name: CompareObjectNameFlag  // src: GUESS (confidence: medium) (stricmp of obj+0x78 against arg string, returns flag byte +0x70 on match, frees arg string)
// Compare object name at +0x78 with *a2 (stricmp); on match return byte +0x70, else 0; release *a2 either way.
#include "types/MemoryManager.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415c35b0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c35b0_obj {
    unsigned char _pad_0[0x70];
    char unk70;  // 70
    unsigned char _pad_71[0x7];
    void* name;  // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c35b0_obj) == 0x80, "Struct_1415c35b0_obj layout");
}

extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
__forceinline void release_str(const char** strRef /* src: GUESS (medium) */) {
    char* str = (char*)*strRef;  // src: GUESS (medium)
    if (str) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(str, 0);
        *strRef = nullptr;
    }
}
}

extern "C" char sub_1415c35b0(Struct_1415c35b0_obj* obj /* src: GUESS (medium) */, const char** nameRef /* src: GUESS (medium) */) {
    const char* argName = *nameRef;  // src: GUESS (medium)
    const char* objName = str_Empty_19;  // src: GUESS (low)
    const char* cmpName = str_Empty_19;  // src: GUESS (low)
    if (argName)
        cmpName = argName;
    const char* storedName = (const char*)obj->name;  // src: GUESS (medium)
    if (storedName)
        objName = storedName;
    bool matched;  // src: GUESS (medium)
    if (cmpName)
        matched = _stricmp(objName, cmpName) == 0;
    else
        matched = (storedName == 0);
    if (matched) {
        // Matching names return the flag byte at +0x70.
        char flag = obj->unk70;  // src: GUESS (medium)
        release_str(nameRef);
        return flag;  // src: GUESS (low)
    }
    release_str(nameRef);
    return 0;
}
