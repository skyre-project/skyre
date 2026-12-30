// name: GFxMovieRoot::CreateNewInstanceName  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333, 1 matched callees agree; declared GASString GFxMovieRoot::CreateNewInstanceName(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds an "instance{0}" tag iterator over self's pool, allocates per-instance records, and returns *out = result.
#include "types/GASGlobalContext.h"
#include "types/GFxMovieRoot.h"
#include "types/GMemoryHeap.h"
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d45a80_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d45a80_v9 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d45a80_v9) == 0x14, "Struct_140d45a80_v9 layout");
}

extern "C" void GMsgFormat_ctor(char* self, void* args);  // 140d70350
extern "C" void GMsgFormat_Parse(char* p, const char* s);  // 140d73800
extern "C" unsigned char GMsgFormat_NextFormatter(char* self);  // 140d72dd0
extern "C" void GMsgFormat_AddFormatter(char* self, char* obj, unsigned char flag);  // 140d70d40
extern "C" void GMsgFormat_FinishFormatD(char* self);  // 140d71e70
extern "C" void GMsgFormat_dtor(char* self);  // 140d70780
extern "C" void* GLongFormatter_GLongFormatter_UInt(void* p, char* ctx, unsigned int idx);  // 140d6fef0
extern "C" void* GASStringManager_CreateStringNode_09c80(void* mgr, void* arr);  // 140d09c80
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Args {
    int n;
    int pad;
    void** arr;
    long long cnt;
};
// swapfixA: retail frame -- ctx @rsp+0x40, arena allocator v16 @ctx+0x1e0, 0x200-byte inline arena,
// v17 (cursor) @ctx+0x3e8, v18 (remaining) @ctx+0x3f0, v19[6] @ctx+0x400. sub_140d70350 initialises these.
struct Frame {
    char ctx[0x1e0];
    long long v16;                      // +0x1e0
    unsigned char arena[0x200];         // +0x1e8
    unsigned long long v17;             // +0x3e8
    unsigned long long v18;             // +0x3f0
    unsigned char pad2[8];              // +0x3f8
    unsigned long long v19[6];          // +0x400
};
static_assert(offsetof(Frame, v16) == 0x1e0, "v16");
static_assert(offsetof(Frame, v17) == 0x3e8, "v17");
static_assert(offsetof(Frame, v19) == 0x400, "v19");
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140d45a80(GFxMovieRoot* self, void** out) {
    ++self->InstanceNameCount;
    Frame f;
    memset(f.v19, 0, sizeof(f.v19));
    Args args;
    args.arr = (void**)f.v19;
    args.n = 2;
    args.cnt = 0x30;
    GMsgFormat_ctor(f.ctx, &args);
    GMsgFormat_Parse(f.ctx, "instance{0}");
    while (GMsgFormat_NextFormatter(f.ctx)) {
        void* formatterMem;
        if (f.v18 < 0x60) {
            void* heap = (void*)f.v16;
            if (!f.v16)
                heap = GMemory_pGlobalHeap;
            formatterMem = (*(void* (**)(void*, unsigned long long, unsigned long long, unsigned long long))(*(char**)heap + 0x48))(heap, 0x60, 8, 0);  // retail r9 = 0
        } else {
            formatterMem = (void*)f.v17;
            f.v17 = ((f.v17 + 0x5F) & 0xFFFFFFFFFFFFFFF8ULL) + 8;
            unsigned long long usedBytes = f.v17 - (unsigned long long)&f.v16 - 8;
            if (usedBytes >= 0x200)
                f.v18 = 0;
            else
                f.v18 = 0x200 - usedBytes;
        }
        void* formatter;
        if (formatterMem)
            formatter = GLongFormatter_GLongFormatter_UInt(formatterMem, f.ctx, self->InstanceNameCount);
        else
            formatter = 0;
        GMsgFormat_AddFormatter(f.ctx, (char*)formatter, 1);
    }
    ++f.ctx[9];
    GMsgFormat_FinishFormatD(f.ctx);
    GMsgFormat_dtor(f.ctx);
    void* mgr = (void*)((GASGlobalContext*)((void*)self->pGlobalContext))->StringManager;
    Struct_140d45a80_v9* stringNode = (Struct_140d45a80_v9*)GASStringManager_CreateStringNode_09c80(mgr, f.v19);
    *out = stringNode;
    ++stringNode->refCount;
    return out;
}
