// name: bnet::ChunkedDownload::StartChunk  // src: GUESS (confidence: medium) (initializes bnet FileChunk download request and dispatches HTTP request with callback)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414236a0: initializes bnet FileChunk download request and dispatches HTTP request with callback
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414236a0_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414236a0_v18 {
    unsigned char _pad_0[0x120];
    unsigned char asyncOperation[0x8];  // 120  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414236a0_v18) == 0x128, "Struct_1414236a0_v18 layout");
}

namespace {
// Struct_1414236a0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414236a0_v7 {
    unsigned char _pad_0[0x20];
    unsigned char unk20;  // 20
};
static_assert(sizeof(Struct_1414236a0_v7) == 0x21, "Struct_1414236a0_v7 layout");
}

namespace {
// Struct_1414236a0_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414236a0_v19 {
    unsigned char _pad_0[0x78];
    void* pendingOperation;  // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_1414236a0_v19) == 0x80, "Struct_1414236a0_v19 layout");
}

namespace {
struct Buf;
}

extern "C" void bnet_HeaderPair_dtor(void** item);  // 1412dc260
extern "C" void* bnet_HttpRequest_HttpRequest_FromUrl(void* out, void* str, void* a3, void* a4);  // 1413748a0
extern "C" void* bnet_StreamRequest_ctor(void* self, int a2, int a3, int a4, long long a5);  // 141374f40
extern "C" void* bnet_DeleteChunkList_23410(void* self);  // 141423410
extern "C" void DestroyObject_23ea0(void*** a);  // 141423ea0
extern "C" void bnet_ChunkBuffer_Resize(Buf* self, size_t newSize);  // 141471170

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);
extern "C" char DAT_14335b660[];
extern "C" char vtbl_141ad1568[];
extern "C" char vtbl_141b13700[];

namespace {

struct DeleterPair {
    void* ptr;
    void (*deleter)(void*);
};

struct GuardedDeleterPair {
    void* ptr;
    void (*deleter)(void*);
    ~GuardedDeleterPair() {
        if (deleter) {
            deleter(ptr);
        }
    }
};

struct CallbackFrame {
    void* vtbl;
    void* target;
    void (*dtor)(void***);
    void* closure_vtbl;
    void* owner;
    char pad_28[0x50];
    uint64_t f_78;
    void* sp_ptr;
    volatile long* sp_rep;
    uint64_t f_90;
    uint64_t f_98;
    uint64_t f_a0;
    uint64_t f_a8;
    char f_b0;
    char pad_b1[0x207];
    uint64_t f_2b8;
    char f_2c0;
    char pad_2c1[0x1ff];
    uint64_t f_4c0;
    char f_4c8;
    char pad_4c9[7];
};

struct VecFrame {
    char* begin;
    char* end;
    char* cap;
    uint64_t count;
    char inline_buf[0x20400];
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1414236a0(uint64_t* chunk /* src: GUESS (low) */, void* callback /* src: GUESS (low) */) {
    DeleterPair tmp24;
    uint64_t* clonedCallback = (*(uint64_t* (**)(void*, DeleterPair*))(*(uint64_t*)callback + 0x18))(callback, &tmp24);

    uint64_t oldDeleter = chunk[0x127];
    chunk[0x127] = clonedCallback[1];
    clonedCallback[1] = oldDeleter;

    uint64_t oldCallback = chunk[0x126];
    chunk[0x126] = clonedCallback[0];
    clonedCallback[0] = oldCallback;

    void (*releaseFn)(uint64_t) = (void (*)(uint64_t))clonedCallback[1];
    if (releaseFn) {
        releaseFn(oldCallback);
    }
    clonedCallback[0] = 0;

    if (tmp24.deleter) {
        tmp24.deleter(tmp24.ptr);
    }

    chunk[0x128] = 0;

    Struct_1414236a0_v7* newBuffer = (Struct_1414236a0_v7*)g_bnet_ModDetails_dtor_pItem(0x28);
    ((uint64_t*)newBuffer)[0] = (uint64_t)DAT_14335b660;
    ((uint64_t*)newBuffer)[1] = 0;
    ((uint64_t*)newBuffer)[2] = 0;
    ((uint64_t*)newBuffer)[3] = 0;
    newBuffer->unk20 = 0;

    void (*bufferDeleter)(uint64_t) = (void (*)(uint64_t))chunk[0x124];
    chunk[0x124] = (uint64_t)&bnet_DeleteChunkList_23410;
    uint64_t oldBuffer = chunk[0x123];
    chunk[0x123] = (uint64_t)newBuffer;
    if (bufferDeleter) {
        bufferDeleter(oldBuffer);
        if (bufferDeleter) {
            bufferDeleter(0);
        }
    }

    bnet_ChunkBuffer_Resize((Buf*)chunk[0x123], 0xC801);

    CallbackFrame cb;
    cb.owner = chunk;
    cb.closure_vtbl = vtbl_141b13700;
    cb.target = &cb.closure_vtbl;
    cb.dtor = &DestroyObject_23ea0;
    cb.f_78 = ~0ULL;
    cb.sp_ptr = nullptr;
    cb.sp_rep = nullptr;
    cb.f_90 = 0;
    cb.f_98 = ~0ULL;
    cb.f_a8 = 0;
    cb.f_b0 = 0;
    cb.f_2b8 = 0;
    cb.f_2c0 = 0;
    cb.f_4c0 = 0;
    cb.f_4c8 = 0;
    cb.vtbl = vtbl_141ad1568;

    VecFrame vec;
    vec.begin = nullptr;
    vec.end = nullptr;
    vec.cap = nullptr;
    vec.count = 0;

    void* urlSource = (void*)chunk[0xE];
    if ((void*)chunk[0x10] == urlSource) {
        urlSource = chunk + 0x12;
    }

    GuardedDeleterPair res22;
    bnet_HttpRequest_HttpRequest_FromUrl(&res22, urlSource, &vec, &cb);

    char* begin = vec.begin;
    char* end = vec.end;
    if (begin == end) {
        uint64_t index = 0;
        if (vec.count) {
            char* inline_buf = vec.inline_buf;
            do {
                bnet_HeaderPair_dtor((void**)inline_buf);
                ++index;
                inline_buf += 0x2040;
            } while (index < vec.count);
            end = vec.end;
            begin = vec.begin;
        }
    } else {
        do {
            if (begin) {
                bnet_HeaderPair_dtor((void**)begin);
            }
            begin += 0x2040;
        } while (begin != end);
        begin = vec.begin;
        end = begin;
        vec.end = begin;
    }
    vec.count = 0;

    if (begin) {
        if (begin != end) {
            do {
                if (begin) {
                    bnet_HeaderPair_dtor((void**)begin);
                }
                begin += 0x2040;
            } while (begin != end);
            begin = vec.begin;
        }
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(begin);
        }
        vec.begin = nullptr;
        vec.end = nullptr;
        vec.cap = nullptr;
    }

    volatile long* sp_rep = cb.sp_rep;
    if (sp_rep) {
        if (_InterlockedExchangeAdd(sp_rep + 2, -1) == 1) {
            (**(void (***)(volatile long*))sp_rep)(sp_rep);
            if (_InterlockedExchangeAdd(sp_rep + 3, -1) == 1) {
                (*(void (**)(volatile long*))(*(uint64_t*)sp_rep + 8))(sp_rep);
            }
        }
    }

    if (cb.dtor) {
        cb.dtor((void***)cb.target);
    }
    cb.target = nullptr;

    void* bufferData = *(void**)(chunk[0x123] + 8);
    uint64_t outFlags = 0;
    void* streamMemory = g_bnet_ModDetails_dtor_pItem(0x11F0);

    using Fn141374f40 = void* (*)(void*, void*, void*, int, void*);
    Struct_1414236a0_v18* streamRequest = (Struct_1414236a0_v18*)((Fn141374f40)&bnet_StreamRequest_ctor)(streamMemory, &res22, bufferData, 0xC800, &outFlags);

    Struct_1414236a0_v19* newMessage = (Struct_1414236a0_v19*)chunk[0x126];
    void* subobj = &streamRequest->asyncOperation;
    newMessage->pendingOperation = (*(void* (**)(void*))(*(uint64_t*)subobj + 0x10))(subobj);

    return streamRequest;
}
