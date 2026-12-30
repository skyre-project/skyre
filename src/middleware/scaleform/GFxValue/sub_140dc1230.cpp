// name: GASMouseCtorFunction::PushListenersParams  // src: GUESS (confidence: medium) (puts the arguments of a mouse event on the value stack: mouse index, button, target and the time)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc1230: push the AS arguments of a mouse event onto the value stack of a1 (stack top a1[2], limit
// a1[4], 0x20-byte entries; sub_140cf6b80 grows it). a3 = event kind 0x67..0x6a, a2 = mouse index,
// a6/a7/a8 = extra args. Returns the number of values pushed, or -1 when the target value's vfunc 0x80 test fails.
#include "types/GASEnvironment.h"
#include "types/GRefCountBaseGC_323.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140dc1230_movieRoot_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dc1230_movieRoot_h {
    unsigned char _pad_0[0x9C8];
    unsigned char mouseStates[0x8];  // 9C8  src: GUESS (medium)
};
}

namespace {
// Struct_140dc1230_movieRoot_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dc1230_movieRoot_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140dc1230_t: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc1230_t {
    unsigned char _pad_0[0x8];
    double numberValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc1230_t) == 0x10, "Struct_140dc1230_t layout");
}

namespace {
// Struct_140dc1230_v36: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc1230_v36 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc1230_v36) == 0x14, "Struct_140dc1230_v36 layout");
}

namespace {
// Struct_140dc1230_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc1230_root {
    unsigned char _pad_0[0x558];
    unsigned char gfxExtensions;  // 558  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc1230_root) == 0x559, "Struct_140dc1230_root layout");
}

namespace {
// Struct_140dc1230_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc1230_v23 {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc1230_v23) == 0x8, "Struct_140dc1230_v23 layout");
}
extern "C" void* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" long long* GASValue_ToFunction(char* src, long long* dst, void* extra);  // 140d0df40
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" double crt_floor(double x);  // 1415a9a6e: floor

namespace {
struct Ref3 {
    char* a;
    char* b;
    unsigned char flags;
};

// retail's inlined smart-ref release (drop the masked refcount, then sub_140cf6c80)
void releaseRef3(Ref3& r) {
    unsigned char fl = r.flags;
    if ((fl & 2) == 0) {
        char* v = r.a;
        if (v) {
            unsigned rc = ((GRefCountBaseGC_323*)v)->RefCount;
            if ((rc & 0x3ffffff) != 0) {
                ((GRefCountBaseGC_323*)v)->RefCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal(v);
                fl = r.flags;
            }
        }
    }
    r.a = 0;
    if ((fl & 1) == 0) {
        char* p = r.b;
        if (p) {
            unsigned rc = ((GRefCountBaseGC_323*)p)->RefCount;
            if ((rc & 0x3ffffff) != 0) {
                ((GRefCountBaseGC_323*)p)->RefCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal(p);
            }
        }
    }
}

inline char* push(long long* a1) {
    a1[2] += 0x20;
    char* top = (char*)a1[2];
    if ((unsigned long long)top >= (unsigned long long)a1[4]) {
        GASPagedStack_GASValue_32_PushPage(a1 + 2);
        top = (char*)a1[2];
    }
    return top;
}
}

extern "C" unsigned sub_140dc1230(GASEnvironment* environment /* src: GUESS (medium) */, unsigned mouseIndex /* src: GUESS (medium) */, int eventName /* src: GUESS (medium) */, char* eventMethod /* src: GUESS (medium) */, long long* ptargetName /* src: GUESS (medium) */, unsigned button /* src: GUESS (medium) */,
                                  int delta /* src: GUESS (medium) */, char dblClick /* src: GUESS (medium) */) {
    long long savedMouseIndex = mouseIndex;
    Struct_140dc1230_root* root = (Struct_140dc1230_root*)(int64_t)environment->StringContext_pContext;
    unsigned char unk558 = root->gfxExtensions;
    bool singleMouse = unk558 != 1;
    unsigned result = 0;
    if (unk558 == 1 && button && (eventName == 0x67 || eventName == 0x68)) {
        Ref3 r;
        GASValue_ToFunction(eventMethod, (long long*)&r, environment);
        if (r.a) {
            if ((*(int (**)(char*))(*(char**)r.a + 0x80))(r.a) > 0) {
                // fallthrough to cleanup, continue
            } else if (button <= 1) {
                singleMouse = true;
            } else {
                releaseRef3(r);
                return 0xffffffffu;
            }
            releaseRef3(r);
        } else {
            releaseRef3(r);
            return 0xffffffffu;
        }
        root = (Struct_140dc1230_root*)(int64_t)environment->StringContext_pContext;
    }
    if (root->gfxExtensions == 1 && !singleMouse) {
        if (eventName == 0x67 && dblClick) {
            char* t = push((long long*)environment);
            *t = 2;
            result = 1;
            t[8] = dblClick;
        }
        char* movieRoot = (char*)GASEnvironment_GetMovieRoot((char*)environment);
        Struct_140dc1230_v23* mouseState;
        if ((unsigned)savedMouseIndex < 4)
            mouseState = (Struct_140dc1230_v23*)&((Struct_140dc1230_movieRoot_el*)((Struct_140dc1230_movieRoot_h*)movieRoot)->mouseStates)[savedMouseIndex];
        else
            mouseState = (Struct_140dc1230_v23*)0x20;
        float unk00 = mouseState->x;
        double roundedY = crt_floor((double)mouseState->y + 0.5);
        Struct_140dc1230_t* t = (Struct_140dc1230_t*)push((long long*)environment);
        *(char*)t = 3;
        t->numberValue = roundedY / 20.0;
        double roundedX = crt_floor((double)unk00 + 0.5);
        t = (Struct_140dc1230_t*)push((long long*)environment);
        t->numberValue = roundedX / 20.0;
        *(char*)t = 3;
        t = (Struct_140dc1230_t*)push((long long*)environment);
        *(char*)t = 4;
        result += 3;
        *(unsigned*)&t->numberValue = savedMouseIndex;
    }
    if (eventName != 0x69) {
        if (ptargetName && (eventName == 0x6a || !singleMouse)) {
            Struct_140dc1230_t* t = (Struct_140dc1230_t*)push((long long*)environment);
            *(char*)t = 5;
            Struct_140dc1230_v36* targetNameNode = (Struct_140dc1230_v36*)*ptargetName;
            *(long long*)&t->numberValue = (long long)targetNameNode;
            ++targetNameNode->refCount;
            ++result;
        } else if (result) {
            char* t = push((long long*)environment);
            *t = 1;
            ++result;
        }
    }
    if (eventName >= 0x67) {
        if (eventName <= 0x68) {
            if (button && !singleMouse) {
                Struct_140dc1230_t* t = (Struct_140dc1230_t*)push((long long*)environment);
                t->numberValue = button;
                *(char*)t = 3;
                ++result;
            } else if (result) {
                char* t = push((long long*)environment);
                *t = 1;
                ++result;
            }
        } else if (eventName == 0x6a) {
            Struct_140dc1230_t* t = (Struct_140dc1230_t*)push((long long*)environment);
            *(int*)&t->numberValue = delta;
            *(char*)t = 4;
            ++result;
        }
    }
    return result;
}
