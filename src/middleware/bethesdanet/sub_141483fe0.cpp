// name: bnet::SecureSocket::Task::Finish_68  // src: GUESS (confidence: low) (checks status at +0x78 and dispatches holder at +0x68)
// sub_141483fe0: checks status at +0x78 and dispatches holder at +0x68
#include <stdint.h>

namespace {
// Struct_141483fe0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141483fe0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x1];
    unsigned char unk11;  // 11
    unsigned char _pad_12[0x26];
    long long unk38;  // 38
    unsigned char _pad_40[0x28];
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
};
static_assert(sizeof(Struct_141483fe0_a1) == 0x78, "Struct_141483fe0_a1 layout");
}

extern "C" long long bnet_AsyncOperationProxy_GetResult(long long* a1);  // 1412ed840
extern "C" long long bnet_AsyncOperationProxy_IsPending(char* self);  // 1412ed8d0
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0

namespace {
struct HolderGuard {
    long long p;
    void (*del)(long long);
    __forceinline ~HolderGuard() {
        if (del)
            del(p);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141483fe0(char* self /* src: GUESS (medium) */) {
    if (((Struct_141483fe0_a1*)self)->unk11) {
        if (!(uint8_t)bnet_AsyncOperationProxy_IsPending(self + 0x78)) {
            if (((Struct_141483fe0_a1*)self)->unk68) {
                long long result;
                if (((Struct_141483fe0_a1*)self)->unk08)
                    result = ((Struct_141483fe0_a1*)self)->unk08;
                else
                    result = bnet_AsyncOperationProxy_GetResult((long long*)(self + 0x78));
                ((Struct_141483fe0_a1*)self)->unk38 = result;
                HolderGuard hg{*(long long*)&((Struct_141483fe0_a1*)self)->unk68, *(void (**)(long long))(self + 0x70)};
                ((Struct_141483fe0_a1*)self)->unk68 = 0;
                ((Struct_141483fe0_a1*)self)->unk70 = 0;
                bnet_JobQueueSet_Push_dd9e0((char**)(self + 0x60), &hg.p);
            }
        }
    }
}
