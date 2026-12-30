// name: BSPlatform::BNet::UserContentManager::StartSearch_ForId  // src: GUESS (confidence: medium) (conditional query via BNetContentSearch::Start returning obj+0x58 with shared-ref release and a3+0x38 cleanup)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412bec50: conditional query via sub_1412c0980 returning obj+0x58 with shared-ref release and a3+0x38 cleanup.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1412bec50_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412bec50_obj {
    unsigned char _pad_0[0x58];
    unsigned long long unk58;  // 58
};
static_assert(sizeof(Struct_1412bec50_obj) == 0x60, "Struct_1412bec50_obj layout");
}

namespace {
// Struct_1412bec50_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412bec50_vt {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412bec50_vt) == 0x10, "Struct_1412bec50_vt layout");
}

namespace {
// Struct_1412bec50_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bec50_a3 {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bec50_a3) == 0x40, "Struct_1412bec50_a3 layout");
}

extern "C" void sub_1412c0980(void* self, void* out, void* query, void* callback);

namespace {
struct Ctl {
    Struct_1412bec50_vt* vt;
    volatile long strong;
    volatile long weak;
};

struct Tail {
    char* self;
    ~Tail() {
        char* v9 = *(char**)(self + 0x38);
        if (v9) {
            (*(void (**)(void*, bool))(*(char**)v9 + 0x20))(v9, v9 != self);
            *(void**)(self + 0x38) = 0;
        }
    }
};

struct Pair {
    Struct_1412bec50_obj* obj;
    Ctl* sp;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_1412bec50(void* object /* src: GUESS (low) */, void* query /* src: GUESS (medium) */, Struct_1412bec50_a3* onDone /* src: GUESS (medium) */) {
    Tail tail = {(char*)onDone};
    unsigned long long unk58 = 0xFFFFFFFFFFFFFFFFull;
    if (*(void**)object && *((char*)*(void**)object + 0xa)) {
        alignas(8) unsigned char v13_ff[0x40];  // frame_fix: retail frame object callback (callback,v14), class 25
        typedef char v13_ff_t[56];
        v13_ff_t& callback = *reinterpret_cast<v13_ff_t*>(v13_ff + 0x0);
        typedef volatile long long v14_ff_t;
        v14_ff_t& copy = *reinterpret_cast<v14_ff_t*>(v13_ff + 0x38);
        copy = 0;
        void* unk38 = onDone->callbackImpl;
        if (unk38)
            copy = (*(long long (**)(void*, void*))(*(char**)unk38))(unk38, callback);
        Pair pr;
        sub_1412c0980(object, &pr, query, callback);
        unk58 = pr.obj->unk58;
        Ctl* sp = pr.sp;
        if (sp) {
            if (_InterlockedExchangeAdd(&sp->strong, -1) == 1) {
                (*(void (**)(void*))sp->vt)(sp);
                if (_InterlockedExchangeAdd(&sp->weak, -1) == 1)
                    (*(void (**)(void*))(sp->vt)->unk08)(sp);
            }
        }
    }
    return unk58;
}
