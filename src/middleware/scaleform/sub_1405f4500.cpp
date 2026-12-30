// name: BNETRequester::StartRequest_1405f4500  // src: GUESS (confidence: medium) (calls a platform function with a callback and notes the request; without a connection queues error 0x30 and returns -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatches a BNet callback through an indirect call on a5 with a guarded temp; returns the call result or -1.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405f4500_tmp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405f4500_tmp {
    unsigned char _pad_0[0x8];
    char* title;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    char* bodyText;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f4500_tmp) == 0x20, "Struct_1405f4500_tmp layout");
}

namespace {
// Struct_1405f4500_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f4500_a1 {
    unsigned char _pad_0[0x8];
    unsigned char requestList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f4500_a1) == 0x10, "Struct_1405f4500_a1 layout");
}

namespace {
// Struct_1405f4500_a5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f4500_a5 {
    char* method;                        // 00  src: GUESS (medium)
    int thisOffset;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1405f4500_a5) == 0x10, "Struct_1405f4500_a5 layout");
}

struct BSStr;

extern "C" char DAT_1418efac8[];
extern "C" void BNETRequester_OnRequestDone(int a1, void* key);  // 1405f9ea0
extern "C" char DAT_141b58020[];
extern "C" long long DAT_1431e0138;

extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, void* b);  // 14125ac30
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void BNETRequester_QueueRequestResponse(long long p1, unsigned requestCode, unsigned char* srcName, unsigned p4);  // 1405f6f50
extern "C" void BNETRequestList_Add(char* self, unsigned id, void* a, void* b);  // 1405f7140

namespace {
struct Guard {
    char* p;
    ~Guard() { BSPlatform_ContentId_dtor(p); }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned long long sub_1405f4500(Struct_1405f4500_a1* self /* src: GUESS (medium) */, unsigned requestCode /* src: GUESS (medium) */, long long srcName /* src: GUESS (medium) */, unsigned requestFlags /* src: GUESS (low) */, Struct_1405f4500_a5* requestFunction /* src: GUESS (medium) */) {
    if (((unsigned char*)BSWin32SystemUtility_func())[0x11f]) {
        union {
            char tmp[0x20];
            char tmp_room[0x30];
        };  // stackobj: retail rsp0-0xa0 next 0x40 room 0x88; sub_14125ac30 touches 0x24 through it
        BSPlatform_ContentId_ContentId_FromPath(tmp, (void*)srcName);
        {
            Guard g{tmp};
            void* fobj[9];
            fobj[0] = std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_void_BSPlatform_BNetResult_unsigned_int;
            fobj[1] = (void*)BNETRequester_OnRequestDone;
            fobj[7] = fobj;
            long long requestCopy;
            requestCopy = *(long long*)tmp;
            struct {
                long long a;
                int b;
            } v15_s = {};  // BSString {data, len|cap}: one object (callee reads +8..+0xb)
            long long& titleText = v15_s.a;
            int& titleSize = v15_s.b;
            char* fallbackTitle = str_Empty_19;
            char* unk08 = ((Struct_1405f4500_tmp*)tmp)->title;
            if (unk08)
                fallbackTitle = unk08;
            BSString_Set_0d710((BSStr*)&titleText, fallbackTitle, 0);
            struct {
                long long a;
                int b;
            } v17_s = {};  // BSString {data, len|cap}: one object (callee reads +8..+0xb)
            long long& bodyText = v17_s.a;
            int& bodySize = v17_s.b;
            char* bodyChars = str_Empty_19;
            char* unk18 = ((Struct_1405f4500_tmp*)tmp)->bodyText;
            if (unk18)
                bodyChars = unk18;
            BSString_Set_0d710((BSStr*)&bodyText, bodyChars, 0);

            long long r = (*(long long (**)(char*, long long*, unsigned, void*))(requestFunction->method))(
                (char*)(g_pBSPlatform_BSBethesdaPlatform + requestFunction->thisOffset), &requestCopy, requestFlags, fobj);
            long long result = r;
            if (r == -1)
                BNETRequester_QueueRequestResponse((long long)self, requestCode, (unsigned char*)srcName, 2);
            else
                BNETRequestList_Add((char*)&self->requestList, requestCode, (void*)srcName, (void*)r);
            return result;
        }
    }
    BNETRequester_QueueRequestResponse((long long)self, requestCode, (unsigned char*)srcName, 0x30);
    return 0xFFFFFFFFFFFFFFFFull;
}
