// name: LoadRequest::CommitResult  // src: GUESS (confidence: low) (swaps payload fields/strings into a1[2], then locks a per-slot queue in a1[1] and pushes or destroys)
// sub_14141b1d0: transfers payload state/strings into a1[2] and queues or destroys the resource pair
#include <stdint.h>

namespace {
// Struct_14141b1d0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141b1d0_v13 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x28];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingJobs[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14141b1d0_v13) == 0x40, "Struct_14141b1d0_v13 layout");
}

namespace {
// Struct_14141b1d0_v10_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14141b1d0_v10_2 {
    unsigned char _pad_0[0x10];
    unsigned char outerLock[0x40];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char innerLock[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14141b1d0_v10_2) == 0x58, "Struct_14141b1d0_v10_2 layout");
}

namespace {
// Struct_14141b1d0_s1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141b1d0_s1 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char text;                // 10  src: GUESS (low)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14141b1d0_s1) == 0x18, "Struct_14141b1d0_s1 layout");
}

namespace {
// Struct_14141b1d0_s2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141b1d0_s2 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char text;                // 10  src: GUESS (low)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14141b1d0_s2) == 0x18, "Struct_14141b1d0_s2 layout");
}

namespace {
// Struct_14141b1d0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141b1d0_v10 {
    unsigned char _pad_0[0x8];
    int activeIndex;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14141b1d0_v10) == 0xC, "Struct_14141b1d0_v10 layout");
}

namespace {
// Struct_14141b1d0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141b1d0_ctx {
    unsigned char _pad_0[0x1A70];
    unsigned long long unk1A70;  // 1A70
};
static_assert(sizeof(Struct_14141b1d0_ctx) == 0x1A78, "Struct_14141b1d0_ctx layout");
}

namespace {
// Struct_14141b1d0_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14141b1d0_vec {
    unsigned char _pad_0[0x8];
    void* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14141b1d0_vec) == 0x18, "Struct_14141b1d0_vec layout");
}

namespace {
// Struct_14141b1d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14141b1d0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long ownerBlock;           // 08  src: GUESS (low)
    unsigned long long pendingJob;           // 10  src: GUESS (low)
    unsigned long long jobDeleter;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14141b1d0_a1) == 0x20, "Struct_14141b1d0_a1 layout");
}

namespace {
// Struct_14141b1d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14141b1d0_a2 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    void* del;                        // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned char _pad_28[0x8];
    unsigned long long messageLength;           // 30  src: GUESS (low)
    unsigned char message;                // 38  src: GUESS (low)
    unsigned char _pad_39[0x207];
    unsigned long long detailLength;          // 240  src: GUESS (low)
    unsigned char detail;               // 248  src: GUESS (low)
    unsigned char _pad_249[0x1FF];
    unsigned long long unk448;  // 448
};
static_assert(sizeof(Struct_14141b1d0_a2) == 0x450, "Struct_14141b1d0_a2 layout");
}

namespace {
// Struct_14141b1d0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14141b1d0_v4 {
    unsigned char _pad_0[0x78];
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned long long del;           // 88  src: GUESS (low)
    unsigned long long unk90;           // 90
    unsigned int unk98;                 // 98
    unsigned int unk9C;                 // 9C
    unsigned char message[0x210];         // A0  src: GUESS (low)
    unsigned char detail[0x210];        // 2B0  src: GUESS (low)
    unsigned long long unk4C0;          // 4C0
};
static_assert(sizeof(Struct_14141b1d0_v4) == 0x4C8, "Struct_14141b1d0_v4 layout");
}

extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" unsigned long long std_vector_Emplace_reallocate_dbc10(__int64* self, char* place, unsigned long long* item);  // 1412dbc10
extern "C" void bnet_CriticalSection_Lock(...);  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock(...);  // 1412ed4a0
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void EmptyFunction_fcac0(...);  // 1412fcac0
extern "C" void BSTArray_AppendSortUnique(void* a1, void* a2);  // 14141b8b0

namespace {
struct PairGuard {
    uint64_t obj;
    void (*del)(uint64_t);

    ~PairGuard() {
        if (del)
            del(obj);
    }
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14141b1d0(Struct_14141b1d0_a1* a1, Struct_14141b1d0_a2* request /* src: GUESS (low) */) {
    if (!request->unk18) {
        BSTArray_AppendSortUnique(a1, &request->unk08);
        Struct_14141b1d0_ctx* ctx = (Struct_14141b1d0_ctx*)bnet_GetGlobalContext();
        EmptyFunction_fcac0(ctx->unk1A70);
    }

    Struct_14141b1d0_v4* target = (Struct_14141b1d0_v4*)a1->pendingJob;
    target->unk78 = request->unk00;

    uint64_t oldDel = target->del;
    target->del = (uint64_t)request->del;
    *(uint64_t*)&request->del = oldDel;

    uint64_t oldPtr = target->unk80;
    target->unk80 = request->unk08;
    request->unk08 = oldPtr;

    void (*fn)(uint64_t) = (void (*)(uint64_t))request->del;
    if (fn)
        fn(oldPtr);

    request->unk08 = 0;
    target->unk90 = request->unk18;
    target->unk98 = request->unk20;
    target->unk9C = request->unk24;

    Struct_14141b1d0_s1* firstText = (Struct_14141b1d0_s1*)&target->message;
    firstText->length = 0;
    firstText->text = 0;
    FixedString_Append_8baf0((char*)firstText, &request->message, request->messageLength);
    request->messageLength = 0;
    request->message = 0;

    Struct_14141b1d0_s2* secondText = (Struct_14141b1d0_s2*)&target->detail;
    secondText->length = 0;
    secondText->text = 0;
    FixedString_Append_8baf0((char*)secondText, &request->detail, request->detailLength);
    request->detailLength = 0;
    request->detail = 0;

    target->unk4C0 = request->unk448;

    PairGuard pair;
    uint64_t savedObj = a1->pendingJob;
    pair.obj = savedObj;
    void (*savedDeleter)(uint64_t) = (void (*)(uint64_t))a1->jobDeleter;
    pair.del = savedDeleter;
    a1->pendingJob = 0;
    a1->jobDeleter = 0;

    Struct_14141b1d0_v10* ownerBlock = (Struct_14141b1d0_v10*)a1->ownerBlock;
    if (ownerBlock) {
        char* lockA = (char*)((Struct_14141b1d0_v10_2*)ownerBlock)->outerLock;
        bnet_CriticalSection_Lock(lockA);
        char* lockB = (char*)((Struct_14141b1d0_v10_2*)ownerBlock)->innerLock;
        bnet_CriticalSection_Lock(lockB);
        Struct_14141b1d0_v13* v13 = (Struct_14141b1d0_v13*)((char*)ownerBlock + ((int64_t)ownerBlock->activeIndex << 6));
        bnet_CriticalSection_Lock((char*)&v13->lock);

        Struct_14141b1d0_vec* vec = (Struct_14141b1d0_vec*)&v13->pendingJobs;
        char* cur = (char*)vec->end;
        if ((char*)vec->capacityEnd != cur) {
            *(uint64_t*)cur = savedObj;
            *(void (**)(uint64_t))(cur + 0x8) = savedDeleter;
            savedObj = 0;
            pair.obj = 0;
            savedDeleter = nullptr;
            pair.del = nullptr;
            *(uint64_t*)&vec->end += 0x10;
        } else {
            std_vector_Emplace_reallocate_dbc10((__int64*)vec, cur, (unsigned long long*)&pair);
            savedDeleter = pair.del;
            savedObj = pair.obj;
        }

        bnet_CriticalSection_Unlock((char*)&v13->lock);
        bnet_CriticalSection_Unlock(lockB);
        bnet_CriticalSection_Unlock(lockA);
    } else {
        (*(void (**)(uint64_t))(*(uint64_t*)savedObj + 0x8))(savedObj);
    }
}
