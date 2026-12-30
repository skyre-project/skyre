// name: BNETRequester::StartRequest_1405f6640  // src: GUESS (confidence: medium) (calls a platform function with a callback and notes the request; without a connection queues an error and returns -1)
// sub_1405f6640: BNet request dispatch; registers callback when flag at +0x11F set, else error path
#include "types/Struct_1405f3c30.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140573d00_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140573d00_ret {
    unsigned char _pad_0[0x11F];
    signed char unk11F;  // 11F
};
}

struct BSStr;

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void BNETRequester_QueueRequestResponse(Struct_1405f3c30* p1, unsigned requestCode, unsigned char* srcName, unsigned p4);  // 1405f6f50
extern "C" void BNETRequestList_Add(char* self, unsigned id, void* a, void* b);  // 1405f7140
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" long long FileStreamRequests_Start(long long a, void* b);  // 1405fe750
extern "C" void sub_1405fa0d0(int a1, void* a2, void* a3);
extern "C" char DAT_141900228[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned long long sub_1405f6640(Struct_1405f3c30* self /* src: GUESS (medium) */, unsigned requestCode /* src: GUESS (medium) */, unsigned char* srcName /* src: GUESS (medium) */, long long streamRequest /* src: GUESS (low) */) {
    if (*(char*)&((Struct_140573d00_ret*)(BSWin32SystemUtility_func()))->unk11F) {
        void* callbackTable[9];
        callbackTable[0] = std_BSFixedString_BSTArrayHeapAllocator_Ref_vftable;
        callbackTable[1] = (void*)sub_1405fa0d0;
        callbackTable[7] = callbackTable;
        long long r = FileStreamRequests_Start(streamRequest, callbackTable);
        if (r == -1LL) {
            BNETRequester_QueueRequestResponse(self, requestCode, srcName, 2);
        } else {
            BNETRequestList_Add((char*)&self->pendingRequests, requestCode, srcName, (void*)r);
            self->unk78 = r;
            BSString_Set_0d710((BSStr*)&self->activeRequestName, (const char*)srcName, 0);
        }
        return r;
    }
    BNETRequester_QueueRequestResponse(self, requestCode, srcName, 0x30);
    return 0xFFFFFFFFFFFFFFFFULL;
}
