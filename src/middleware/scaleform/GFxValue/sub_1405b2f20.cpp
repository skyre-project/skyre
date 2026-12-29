// name: ModManagerMenu_ReportObject  // src: GUESS (confidence: medium) (marks reportSyncing, reports contentId with a reason and calls onDataObjectChange)
// sub_1405b2f20: sets reportSyncing=true on a GFxValue, calls sub_1405f5350 with contentId, and invokes onDataObjectChange.
#include <stdint.h>
#include "global_names.h"  // global names

struct VObj;

extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" unsigned long long BNETRequester_StartRequest_f5350(char* self, unsigned requestCode, unsigned char* srcName, unsigned kind, void* reportReason);  // 1405f5350
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160

extern "C" char DAT_141b58020;
extern "C" char* DAT_1432049c0;
extern "C" void** DAT_1432111b0;
extern "C" unsigned int DAT_1432111b8;
extern "C" char* DAT_1432111c0;

namespace {

struct GFxVal {
    void* pObj;
    unsigned int type;
    union {
        bool bVal;
        unsigned char* pStr;
        unsigned char** ppStr;
        int* pData;
        void* pPtr;
    };

    __forceinline GFxVal() : pObj(nullptr), type(0) {}
    __forceinline GFxVal(bool b) : pObj(nullptr), type(2) { bVal = b; }

    __forceinline ~GFxVal() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObj, (char*)this, pData);
            pObj = nullptr;
        }
    }

    __forceinline void SetMember(const char* name, const GFxVal& val) {
        GFxValue_ObjectInterface_SetMember((void**)pObj, (char*)pPtr, (void*)name, (void*)&val, (type & 0x8F) == 8);
    }
};

}  // namespace

extern "C" void sub_1405b2f20(GFxVal* pargs, unsigned int kind /* src: GUESS (medium) */) {
    GFxVal contentId;
    GFxValue_ObjectInterface_GetMember((void**)pargs->pObj, (VObj*)pargs->pPtr, "contentId", (char*)&contentId, (pargs->type & 0x8F) == 8);

    pargs->SetMember("reportSyncing", GFxVal(true));

    unsigned char* str = ((contentId.type & 0x40) != 0) ? *contentId.ppStr : contentId.pStr;
    BNETRequester_StartRequest_f5350(g_pRequester, 6, str, kind, &str_Empty_19);

    GFxValue_ObjectInterface_Invoke(
        g_ModManagerMenu_Call_pGFxVal,
        g_ModManagerMenu_Call_ptr,
        0,
        "onDataObjectChange",
        (char*)pargs,
        1,
        (g_ModManagerMenu_Call_int_2 & 0x8F) == 8);
}
