// name: `anonymous namespace'::ShakeData::ShakeData  // src: LE_MAP (??0ShakeData@?A0xe13a46db@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Lazy one-time init of the cached "Meshes" path object (static guard at DAT_143204868); refcounted swap and per-call cleanup.
#include "types/BSFadeNode.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405582f0_DAT_143204878: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405582f0_DAT_143204878 {
    unsigned char _pad_0[0x28];
    void* fadeNode;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405582f0_DAT_143204878) == 0x30, "Struct_1405582f0_DAT_143204878 layout");
}

namespace {
// Struct_1405582f0_newObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405582f0_newObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405582f0_newObj) == 0x10, "Struct_1405582f0_newObj layout");
}

// Opaque_1405582f0_newObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405582f0_newObj;

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990: sprintf_s
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90: BSFixedString::ctor8
extern "C" void BSFixedString_Release(void*);  // 140eb1100: BSFixedString::Release
extern "C" void* NiObjectNET_SetName(void*, void*);  // 140eeac80
extern "C" int BSModelDB_Demand_c8fe0(const char* param_1, void* param_2, const void* param_3);  // 140fc8fe0: BSModelDB::LoadModelByPath

extern "C" void* DAT_143204868;
extern "C" char DAT_143204870[];
extern "C" void* DAT_143204878;
extern "C" void* DAT_143204880;
extern "C" const char* DAT_1420b3c48;

namespace {
struct Hold {
    char d[8];
    ~Hold() { ((void (*)(Hold*))&BSFixedString_Release)(this); }  // releases the held fixed string
};
}

extern "C" void sub_1405582f0() {
    if (g_ShakeData_ctor_ptr == 0) {
        g_ShakeData_ctor_ptr = g_ShakeData_ctor_data;
        g_ShakeData_ctor_data_2 = 0;
        g_ShakeData_ctor_pBSFadeNode = 0;
        char pathBuf[280];  // src: GUESS (medium) resolved "Meshes" path, 0x104 cap
        crt_sprintf_s_18990(pathBuf, 0x104, sCameraShakeFilename_G, "Meshes");
        unsigned lookupFlags[3];  // src: GUESS (low) three-word argument block for the lookup
        lookupFlags[0] = 0;
        lookupFlags[1] = 3;
        lookupFlags[2] = 0x1010001;
        if (!BSModelDB_Demand_c8fe0(pathBuf, &g_ShakeData_ctor_data_2, &lookupFlags[0])) {
            BSFadeNode* oldObj = (BSFadeNode*)g_ShakeData_ctor_pBSFadeNode;  // src: GUESS (medium) previously cached object, released below
            Opaque_1405582f0_newObj* newObj = (Opaque_1405582f0_newObj*)((Struct_1405582f0_DAT_143204878*)g_ShakeData_ctor_data_2)->fadeNode;  // src: GUESS (medium) object returned by the lookup
            if (g_ShakeData_ctor_pBSFadeNode != newObj) {
                if (newObj)
                    _InterlockedIncrement((volatile long*)((Struct_1405582f0_newObj*)newObj)->refCount);  // take a reference on the new object
                g_ShakeData_ctor_pBSFadeNode = newObj;
                if (oldObj && _InterlockedExchangeAdd((volatile long*)(&oldObj->_refCount), -1) == 1)
                    oldObj->DeleteThis();  // last reference dropped
            }
            if (g_ShakeData_ctor_pBSFadeNode) {
                Hold strHold;  // src: GUESS (medium) scoped holder for the converted string
                char** strOut = (char**)BSFixedString_ctor_b0f90(&strHold, pathBuf);  // src: GUESS (medium) string built from pathBuf
                ((void (*)(void*, void*))&NiObjectNET_SetName)(g_ShakeData_ctor_pBSFadeNode, strOut);
            }
        }
        g_ShakeData_ctor_ptr = g_ShakeData_ctor_data;
    }
}
