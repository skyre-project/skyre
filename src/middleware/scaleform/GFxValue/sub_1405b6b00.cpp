// name: ModManagerMenu_HandleDetailsEvent  // src: GUESS (confidence: medium) (for event kind 0xA calls sub_1405b5ff0 with a counted handle)
// sub_1405b6b00: tag-dispatched call on a refcounted pair, then release of the second ref.
#include <intrin.h>
#include <windows.h>

namespace {
// Struct_1405b6b00_rc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405b6b00_rc {
    unsigned char _pad_0[0x8];
    unsigned char useCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405b6b00_rc) == 0x10, "Struct_1405b6b00_rc layout");
}

namespace {
// Struct_1405b6b00_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405b6b00_s {
    void* target;                        // 00  src: GUESS (low)
    void* refControl;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405b6b00_s) == 0x10, "Struct_1405b6b00_s layout");
}

extern "C" char ModManagerMenu_OnDetails(void* tmp, char* succeeded);  // 1405b5ff0
extern "C" char UpdateGFxEntryDetails(void* tmp, char* a2);  // 1405b5a10

namespace {
struct RC {
    void** vt;
    volatile long strong;
    volatile long weak;
};
struct Tmp {
    void* obj;
    RC* rc;
};
struct ReleaseGuard {
    RC* p;
    ReleaseGuard(RC* q) : p(q) {}
    ~ReleaseGuard() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->strong, -1) == 1) {
                ((void (*)(void*))p->vt[0])(p);
                if (_InterlockedExchangeAdd(&p->weak, -1) == 1)
                    ((void (*)(void*))p->vt[1])(p);
            }
        }
    }
};
}

extern "C" char sub_1405b6b00(Struct_1405b6b00_s* self, char* details /* src: GUESS (low) */) {
    Struct_1405b6b00_s* s = self;
    void* obj = s->target;
    int tag = *(int*)obj - 0xA;
    char r = 0;
    if (tag == 0) {
        Tmp t = {0, 0};
        Struct_1405b6b00_rc* rc = (Struct_1405b6b00_rc*)s->refControl;
        if (rc) {
            _InterlockedIncrement((volatile long*)rc->useCount);
            rc = (Struct_1405b6b00_rc*)s->refControl;
        }
        t.obj = s->target;
        t.rc = (RC*)rc;
        r = UpdateGFxEntryDetails(&t, details);
    } else if (tag == 1) {
        Tmp t = {0, 0};
        Struct_1405b6b00_rc* rc = (Struct_1405b6b00_rc*)s->refControl;
        if (rc) {
            _InterlockedIncrement((volatile long*)rc->useCount);
            rc = (Struct_1405b6b00_rc*)s->refControl;
        }
        t.obj = s->target;
        t.rc = (RC*)rc;
        r = ModManagerMenu_OnDetails(&t, details);
    }
    ReleaseGuard g((RC*)s->refControl);
    return r;
}
