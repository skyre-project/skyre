// name: bnet::Account::RetrieveTask::OnAnswer  // src: GUESS (confidence: low) (copies per-record fields and pair data into a1->0x148 state, then runs/releases the stored callback pair)
// sub_1413b6c10: copies per-record fields and pair data into a1->0x148 state, then runs/releases the stored callback pair.

namespace {
// Struct_1413b6c10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b6c10_a1 {
    unsigned char _pad_0[0x148];
    char* pendingResponse;                       // 148  src: GUESS (medium)
    unsigned char unk150[0x8];          // 150  src: SHAPE (embedded object: address only)
    unsigned char answer[0x10];         // 158  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk168[0x8];          // 168  src: SHAPE (embedded object: address only)
    float progress;                       // 170  src: GUESS (low)
    float progressStep;                       // 174  src: GUESS (low)
};
static_assert(sizeof(Struct_1413b6c10_a1) == 0x178, "Struct_1413b6c10_a1 layout");
}

namespace {
// Struct_1413b6c10_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b6c10_a2 {
    unsigned char _pad_0[0x8];
    unsigned long long answer;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long errorCode;           // 18  src: GUESS (medium)
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned char _pad_28[0x8];
    unsigned long long firstTextLength;           // 30  src: GUESS (medium)
    unsigned char firstTextChars[0x208];         // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long secondTextLength;          // 240  src: GUESS (medium)
    unsigned char secondTextChars[0x8];          // 248  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413b6c10_a2) == 0x250, "Struct_1413b6c10_a2 layout");
}

namespace {
// Struct_1413b6c10_r5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b6c10_r5 {
    unsigned char _pad_0[0x80];
    unsigned char answer[0x448];         // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char isDone;                        // 4C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413b6c10_r5) == 0x4C9, "Struct_1413b6c10_r5 layout");
}

namespace {
// Struct_1413b6c10_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b6c10_rbx {
    unsigned char _pad_0[0x98];
    unsigned int unk98;                 // 98
    unsigned int unk9C;                 // 9C
    unsigned char firstText[0x8];           // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long firstTextLength;           // A8  src: GUESS (medium)
    char firstTextChars;                         // B0  src: GUESS (medium)
    unsigned char _pad_B1[0x1FF];
    unsigned char secondText[0x8];          // 2B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long secondTextLength;          // 2B8  src: GUESS (medium)
    char secondTextChars;                        // 2C0  src: GUESS (medium)
    unsigned char _pad_2C1[0x7];
};
static_assert(sizeof(Struct_1413b6c10_rbx) == 0x2C8, "Struct_1413b6c10_rbx layout");
}
extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" long long* bnet_std_Functional_assign_b67b0(long long* target, long long* source);  // 1413b67b0

namespace {
struct Rel {
    char* a1;
    long long res;
    ~Rel() {
        long long v7 = *(long long*)(a1 + 0x148);
        long long (*v8)(long long) = *(long long (**)(long long))(a1 + 0x150);
        *(long long*)(a1 + 0x148) = 0;
        *(long long*)(a1 + 0x150) = 0;
        bnet_JobQueueSet_Push_dd9e0((char**)(a1 + 0x168), &v7);
        if (v8)
            res = v8(v7);
    }
};
}

extern "C" long long sub_1413b6c10(Struct_1413b6c10_a1* self /* src: GUESS (medium) */, Struct_1413b6c10_a2* source /* src: GUESS (medium) */) {
    Rel g;
    g.a1 = (char*)self;
    g.res = 0;
    Struct_1413b6c10_rbx* rbx = (Struct_1413b6c10_rbx*)self->pendingResponse;
    rbx->unk98 = source->unk20;
    rbx->unk9C = source->unk24;
    rbx->firstTextLength = 0;
    rbx->firstTextChars = 0;
    FixedString_Append_8baf0((char*)&rbx->firstText, &source->firstTextChars, source->firstTextLength);
    rbx->secondTextLength = 0;
    rbx->secondTextChars = 0;
    FixedString_Append_8baf0((char*)&rbx->secondText, &source->secondTextChars, source->secondTextLength);
    if (source->errorCode || !source->answer) {
        (*(void (**)(char*, unsigned long long))(*(char**)self + 0x28))((char*)self, source->errorCode);
    } else {
        bnet_std_Functional_assign_b67b0((long long*)&self->answer, (long long*)&source->answer);
        self->progress = self->progressStep + self->progress;
        Struct_1413b6c10_r5* r5 = (Struct_1413b6c10_r5*)self->pendingResponse;
        bnet_std_Functional_assign_b67b0((long long*)&r5->answer, (long long*)&self->answer);
        r5->isDone = 1;
    }
    return g.res;
}
