// name: DispatchNamedCommand  // src: GUESS (confidence: low) (builds a BSString from cmd->str, scans a handler array by name, else forwards code 0x191 to a defaul)
// sub_140582fe0: looks up a named entry in the manager array or forwards 0x191 to the default handler.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct BSStr;
}

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" bool BSString_EqualsNoCase(const void* slot, const char* name);  // 140583570
extern "C" bool sub_1405835c0(const void* owner, unsigned int a2, unsigned int flags);
extern "C" unsigned long long sub_1405f57c0(void* a1, unsigned int a2, const void* a3, unsigned int a4, int a5);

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
        const char* p = data;  // src: GUESS (medium)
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

extern "C" void sub_140582fe0(CmdData** cmdSlot /* src: GUESS (medium) */) {
    CmdData* cmd = *cmdSlot;  // src: GUESS (medium)
    unsigned int flags = cmd->f0;  // src: GUESS (low)
    BSStr str(cmd->str);  // src: GUESS (medium)
    unsigned int extra = (*cmdSlot)->f10;  // src: GUESS (low)

    const char* def = str_Empty_19;  // src: GUESS (medium)
    const char* query = def;  // src: GUESS (medium)
    const char* s = str.data;  // src: GUESS (medium)
    if (s) {
        query = s;
    }

    const char*** it = g_StaticVector_Destroy_vector;  // src: GUESS (low)
    if (it != g_ClearDeferredDeleteQueue_ptr) {
        while (true) {
            const char** item = *it;  // src: GUESS (low)
            if (BSString_EqualsNoCase(item, query)) {
                if (item) {
                    sub_1405835c0(item, 0x191, flags);
                    return;
                }
                break;
            }
            if (++it == g_ClearDeferredDeleteQueue_ptr) {
                break;
            }
        }
    }

    if (s) {
        def = s;
    }
    sub_1405f57c0(g_pRequester, 0x191, def, extra, flags);
}
