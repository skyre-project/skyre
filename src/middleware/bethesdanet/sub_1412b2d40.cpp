// name: BSPlatform::BSAsyncRequestMap::GetProgressPercent  // src: GUESS (confidence: medium) (locked map lookup of key a1, returns clamp(getter()*100, 0, 100) as float (0 if disabled/absent))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412b2d40: locked map lookup of key a1, returns clamp(getter()*100, 0, 100) as float (0 if disabled/absent).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412b2d40_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b2d40_head {
    unsigned char _pad_0[0x8];
    char* root;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b2d40_head) == 0x10, "Struct_1412b2d40_head layout");
}

namespace {
// Struct_1412b2d40_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b2d40_v3 {
    unsigned char _pad_0[0x20];
    unsigned long long key;           // 20  src: GUESS (medium)
    char* request;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b2d40_v3) == 0x30, "Struct_1412b2d40_v3 layout");
}

namespace {
// Struct_1412b2d40_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b2d40_v4 {
    char* left;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* right;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    unsigned char isNil[0x7];           // 19  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long key;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b2d40_v4) == 0x28, "Struct_1412b2d40_v4 layout");
}

extern "C" char* DAT_1431e0138;
extern "C" char* DAT_1433516e8;
extern "C" CRITICAL_SECTION DAT_1433516f8;

namespace {
struct CsGuard {
    CRITICAL_SECTION* c;
    CsGuard(CRITICAL_SECTION* p) : c(p) { EnterCriticalSection(c); }
    ~CsGuard() { LeaveCriticalSection(c); }
};
}

extern "C" float sub_1412b2d40(unsigned __int64 requestId /* src: GUESS (medium) */) {
    float result = 0.0f;
    if (!*(g_pBSPlatform_BSBethesdaPlatform + 9))
        return 0.0f;
    {
        CsGuard g(&g_BSAsyncRequestMap_Lock);
        Struct_1412b2d40_head* head = (Struct_1412b2d40_head*)g_BSAsyncRequestMap;
        Struct_1412b2d40_v3* curHead = (Struct_1412b2d40_v3*)head;
        Struct_1412b2d40_v4* unk08 = (Struct_1412b2d40_v4*)head->root;
        if (!*(char*)&unk08->isNil) {
            do {
                if (unk08->key >= requestId) {
                    curHead = (Struct_1412b2d40_v3*)unk08;
                    unk08 = (Struct_1412b2d40_v4*)unk08->left;
                } else {
                    unk08 = (Struct_1412b2d40_v4*)unk08->right;
                }
            } while (!*(char*)&unk08->isNil);
        }
        if ((char*)curHead == (char*)head || requestId < curHead->key)
            curHead = (Struct_1412b2d40_v3*)head;
        if ((char*)curHead != (char*)head) {
            char* unk28 = curHead->request;
            if (unk28) {
                float r = (*(float (**)(char*))(*(char**)unk28 + 8))(unk28);
                float t = r * 100.0f;
                result = (t > result) ? t : result;
                result = (result < 100.0f) ? result : 100.0f;
            }
        }
    }
    return result;
}
