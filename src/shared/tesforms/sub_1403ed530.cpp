// name: `anonymous namespace'::ResponseWarn  // src: LE_MAP (?ResponseWarn@?A0x67b0dfd4@@YAXPBDPAVTESForm@@I@Z, matched by call graph: the one unmatched caller of a matched callee)
// Formats a TopicInfo debug string (quest/topic names) and releases the cached name via the global lock.
#include "types/TESQuest.h"
#include "types/MemoryManager.h"
#include "types/TESTopic.h"
#include "types/TESTopicInfo.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1403ed530_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403ed530_unusedArg;

extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990

extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de310[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_141862388[];
extern "C" char DAT_1418623c0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct NameRef {  // src: GUESS (medium)
    char* p;
    int n;
};
}

extern "C" int sub_1403ed530(Opaque_1403ed530_unusedArg* unusedArg /* src: GUESS (low) */, TESTopicInfo* form /* src: GUESS (medium) */) {
    NameRef ob;  // src: GUESS (medium)
    ob.p = 0;
    ob.n = 0;
    char buf[0x104 + 0x10];  // src: GUESS (medium)
    // RTDynamicCast from the form to TESTopicInfo
    TESTopicInfo* topicInfo = (TESTopicInfo*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESTopicInfo_TypeDescriptor, 0);  // src: GUESS (medium)
    TESTopic* parentTopic = topicInfo->parentTopic;
    int* ownerObj = (int*)parentTopic->ownerQuest;  // src: GUESS (low)
    topicInfo->GetInfoDisplayText((Opaque_1403f2630_outStr__p*)&ob, true);
    int len;  // src: GUESS (medium)
    if (ownerObj) {
        int parentFormID = parentTopic->formID;  // src: GUESS (medium)
        int ownerVal = ownerObj[5];  // src: GUESS (low)
        const char* name = str_Empty_19;  // src: GUESS (medium)
        if (ob.p) name = ob.p;
        int formID = topicInfo->formID;  // src: GUESS (high)
        const char* parentName = parentTopic->GetFormEditorID();  // src: GUESS (medium)
        const char* ownerName = ((TESQuest*)ownerObj)->GetFormEditorID();  // src: GUESS (medium)
        len = crt_sprintf_s_18990(buf, 0x104, str_TopicInfoXSInQuestSXTopicSX, formID, name, ownerName, ownerVal, parentName, parentFormID);  // src: GUESS (low)
    } else {
        const char* name = str_Empty_19;  // src: GUESS (medium)
        if (ob.p) name = ob.p;
        len = crt_sprintf_s_18990(buf, 0x104, str_TopicInfoXSInUNKNOWNQuestOrTopic, topicInfo->formID, name);  // src: GUESS (low)
    }
    char* cachedName = ob.p;  // src: GUESS (medium)
    if (cachedName) {
        // Release the cached name under the global lock.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(cachedName, 0);
        return len;  // src: GUESS (low)
    }
    return len;  // src: GUESS (low)
}
