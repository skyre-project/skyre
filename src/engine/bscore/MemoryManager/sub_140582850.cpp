// name: DispatchCommandCode  // src: GUESS (confidence: low) (switches on command codes 0x2C/0x3B, looks up a named entry in a list, else forwards to a manager)
// sub_140582850: dispatches command codes 0x2C and 0x3B, looking up a named entry or forwarding to the manager.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct BSStr;
}

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710: BSString::Set
extern "C" void sub_140582ce0();  // MarketplaceContentCollection::RefreshContentNames
extern "C" bool BSString_EqualsNoCase(const void* slot, const char* name);  // 140583570: CompareSlotStringCI
extern "C" bool sub_1405835c0(const void* owner, unsigned int a2, unsigned int flags);
extern "C" unsigned long long sub_1405f57c0(void* a1, unsigned int a2, const void* a3, unsigned int a4, int a5);  // UserContent_DispatchQuery

extern "C" char DAT_141b58020[];
extern "C" void* DAT_1432049c0;
extern "C" const char*** DAT_143210e40;
extern "C" const char*** DAT_143210e48;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct BSStr {
    const char* data;
    unsigned int size_cap;

    __forceinline BSStr(const char* src) : data(nullptr), size_cap(0) {
        BSString_Set_0d710(this, src, 0);
    }

    __forceinline ~BSStr() {
        const char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate((void*)p, false);
        }
    }
};

struct CmdData {
    unsigned int f0;
    const char* str;
    unsigned int f10;
};
}

extern "C" bool sub_140582850(int cmdCode /* src: GUESS (high) */, CmdData** args /* src: GUESS (medium) */) {
    if (cmdCode == 0x2c) {
        sub_140582ce0();
        return true;
    }
    if (cmdCode != 0x3b) {
        return false;
    }

    CmdData* cmd = *args;  // src: GUESS (medium)
    unsigned int cmdFlags = cmd->f0;  // src: GUESS (low)
    BSStr name(cmd->str);  // src: GUESS (medium)
    unsigned int extra = (*args)->f10;  // src: GUESS (low)

    const char* defaultName = str_Empty_19;  // src: GUESS (medium)
    const char* key = defaultName;  // src: GUESS (medium)
    const char* nameData = name.data;  // src: GUESS (medium)
    if (nameData) {
        key = nameData;
    }

    // walk the entry list; a matching entry gets the 0x191 update
    const char*** entryIt = g_StaticVector_Destroy_vector;  // src: GUESS (medium)
    if (entryIt != g_ClearDeferredDeleteQueue_ptr) {
        while (true) {
            const char** entry = *entryIt;  // src: GUESS (medium)
            if (BSString_EqualsNoCase(entry, key)) {
                if (entry) {
                    sub_1405835c0(entry, 0x191, cmdFlags);
                    return true;
                }
                break;
            }
            if (++entryIt == g_ClearDeferredDeleteQueue_ptr) {
                break;
            }
        }
    }

    // no entry matched: forward to the manager with the name, falling back to the default
    if (nameData) {
        defaultName = nameData;
    }
    sub_1405f57c0(g_pRequester, 0x191, defaultName, extra, cmdFlags);
    return true;
}
