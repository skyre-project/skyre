// name: BNETRequester::CancelRequest  // src: GUESS (confidence: medium) (takes a request out of the list by its handle and drops its reference)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405f6ab0: locked lookup/unlink of a keyed node in a1's list (refcounted payload handoff), returns bool.
#include "types/Struct_1405f3e70.h"
#include "types/Struct_1405f3c30.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405f6ab0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f6ab0_v9 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f6ab0_v9) == 0xC, "Struct_1405f6ab0_v9 layout");
}

namespace {
// Struct_1405f6ab0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405f6ab0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char cancelledList[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f6ab0_a1) == 0x20, "Struct_1405f6ab0_a1 layout");
}

extern "C" unsigned char FileStreamRequests_Cancel(char* a);  // 1405fe6a0
extern "C" void* BNETRequester_DeleteRequest(void* p, char freeFlag);  // 1405fcc20
extern "C" void BNETRequestList_AppendCancelled(char* key, void* pair, char* out);  // 1405fccb0
extern "C" void BSPlatform_BSBethesdaPlatform_CancelRequest_Thunk(char* a, char* b);  // 141257f70
extern "C" char* DAT_1431e0138;

namespace {
struct CsGuard {
    CRITICAL_SECTION* p;
    ~CsGuard() {
        if (p)
            LeaveCriticalSection(p);
    }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned char sub_1405f6ab0(Struct_1405f3c30* self /* src: GUESS (medium) */, char* handle /* src: GUESS (low) */) {
    unsigned char r = FileStreamRequests_Cancel(handle);
    if (r)
        return r;
    CsGuard g;
    g.p = (CRITICAL_SECTION*)((Struct_1405f6ab0_a1*)self)->lock;
    EnterCriticalSection(g.p);
    --*(int*)&self->unk40;
    Struct_1405f3e70* unk08 = (Struct_1405f3e70*)self->pendingRequests;
    Struct_1405f3e70* previousEntry = 0;
    unsigned char result;
    if (unk08) {
        while ((char*)unk08->request != handle) {
            previousEntry = unk08;
            unk08 = (Struct_1405f3e70*)unk08->next;
            if (!unk08)
                goto LABEL_5;
        }
        if (unk08->unk38) {
            unsigned long long cancelledPair[2];
            _mm_storeu_si128((__m128i*)cancelledPair, _mm_setzero_si128());
            Struct_1405f6ab0_v9* unk40 = (Struct_1405f6ab0_v9*)unk08->unk40;
            if (unk40) {
                _InterlockedIncrement((volatile long*)&unk40->refCount);
                g.p = (CRITICAL_SECTION*)((Struct_1405f6ab0_a1*)self)->lock;
            }
            cancelledPair[0] = (unsigned long long)unk08->unk38;
            cancelledPair[1] = (unsigned long long)unk08->unk40;
            BNETRequestList_AppendCancelled((char*)unk08->request, cancelledPair, (char*)((Struct_1405f6ab0_a1*)self)->cancelledList);
        } else {
            BSPlatform_BSBethesdaPlatform_CancelRequest_Thunk(g_pBSPlatform_BSBethesdaPlatform, 0);
        }
        char* unk48 = (char*)unk08->next;
        if (previousEntry)
            previousEntry->next = unk48;
        else
            self->pendingRequests = unk48;
        BNETRequester_DeleteRequest(unk08, 1);
        result = 1;
    } else {
    LABEL_5:
        result = 0;
    }
    return result;
}
