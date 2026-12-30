// name: ResolveNamedRequest  // src: GUESS (confidence: low) (reads a string override from request+0x18, checks a system-utility flag at 0x11f, then dispatches to)
// sub_1405f56d0: resolves a string-keyed id via sub_141256480 and dispatches to sub_1405f7140 or sub_1405f6f50.
#include "types/Struct_1405f3c30.h"
#include "types/BSWin32SystemUtility.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405f56d0_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f56d0_request {
    unsigned char _pad_0[0x18];
    void* overrideName;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1405f56d0_request) == 0x20, "Struct_1405f56d0_request layout");
}

extern "C" char DAT_141b58020[];
extern "C" char DAT_1419001b8[];
extern "C" void* DAT_1431e0138;

extern "C" void BNETRequester_QueueRequestResponse(void* p1, unsigned int requestCode, void* srcName, unsigned int p4);  // 1405f6f50
extern "C" void BNETRequestList_Add(char* self, unsigned id, void* a, void* b);  // 1405f7140
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void* sub_141256480(void* self, void* result, __int64 unk1, void* unk2, void* onResult);
extern "C" void sub_1405fa3f0(int a1, void* a2);

// Offset 0x11f is read raw here; it is not the header's unk120/unk121 fields, so it stays as-is.
extern "C" __int64 sub_1405f56d0(Struct_1405f3c30* self /* src: GUESS (medium) */, unsigned id /* src: GUESS (medium) */, Struct_1405f56d0_request* request /* src: GUESS (medium) */, s64 keyArg /* src: GUESS (low) */) {
    char* overrideName = (char*)request->overrideName;  // src: GUESS (low)
    char* resolvedName = overrideName ? overrideName : str_Empty_19;  // src: GUESS (low)
    if (*((char*)BSWin32SystemUtility_func() + 0x11f)) {
        unsigned long long keyBuf[2];  // src: GUESS (low)
        void* dispatchTable[8];  // src: GUESS (low)
        dispatchTable[0] = std_BSPlatform_BNetEntitlementMapping_RefRef_vftable;
        dispatchTable[1] = (void*)sub_1405fa3f0;
        dispatchTable[7] = dispatchTable;
        s64* resultSlot = (s64*)sub_141256480(g_pBSPlatform_BSBethesdaPlatform, keyBuf, keyArg, str_Empty_19, dispatchTable);  // src: GUESS (low)
        __int64 resultId = *resultSlot;  // src: GUESS (low)
        if (resultId == -1)
            BNETRequester_QueueRequestResponse(self, id, resolvedName, 2);
        else
            BNETRequestList_Add((char*)&self->pendingRequests, id, resolvedName, (void*)resultId);  // src: GUESS (low)
        return resultId;  // src: GUESS (low)
    } else {
        BNETRequester_QueueRequestResponse(self, id, resolvedName, 0x30);
        return -1;
    }
}
