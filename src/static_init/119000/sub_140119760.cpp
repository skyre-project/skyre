// name: SetupChildImageFromSource  // src: GUESS (confidence: medium) (looks up image source by key, binds it to children[*index], sizes and positions child, sets alpha an)
// sub_140119760 -- per-item setup helper (a by-reference capture block): configure the next
// child image of a container from an image-source key and an alpha.
//   ctx = { container*, uint* index, Rect4* rect }; container+8 holds the child pointer array.
// Looks `key` up in the global source list (key at +0, source ptr at +0x28, next at +0x30),
// binds it to children[*index] (+0xb0), sizes the child from the source's width/height
// (default 50 x 50) through its vfunc +0x40, stores the alpha clamped to [0,1] at +0x9c,
// positions it with *rect (inline field copy when the child is exactly a UI_image3, vfunc
// +0x40 otherwise), sets its visibility (alpha > 0; inline when UI_image3, vfunc +0x28
// otherwise) and advances the index.
#include "global_names.h"  // global names

struct Rect4 {
    float x, y, w, h;
};

struct Container {
    void*  pad;
    char** children;
};

struct Ctx {
    Container*    container;
    unsigned int* index;
    Rect4*        rect;
};

extern "C" char* DAT_14369aff8;     // global list of image sources
extern "C" char  vtbl_141b59880[];  // UI_image3

typedef void (*PosFn)(void*, Rect4*);
typedef void (*VisFn)(void*, bool);

template <class T> static inline T& FLD(void* p, unsigned off) { return *(T*)((char*)p + off); }

extern "C" void sub_140119760(Ctx* ctx, int key, float alpha)
{
    char* src = g_pPictureRecord;
    while (src != 0) {
        if (FLD<int>(src, 0) == key) {
            src = FLD<char*>(src, 0x28);
            break;
        }
        src = FLD<char*>(src, 0x30);
    }

    char* child = ctx->container->children[*ctx->index];
    FLD<char*>(child, 0xb0) = src;
    float h = 50.0f;
    float w = 50.0f;
    if (src != 0) {
        h = FLD<float>(src, 0xc);
        w = FLD<float>(src, 0x8);
    }
    Rect4 sz;
    *(unsigned long long*)&sz.x = 0;
    sz.w = w;
    sz.h = h;
    ((PosFn)(*(void***)child)[0x40 / 8])(child, &sz);

    float a = alpha;
    if (a <= 0.0f) a = 0.0f;
    if (1.0f <= a) a = 1.0f;
    char** arr = ctx->container->children;
    FLD<float>(arr[*ctx->index], 0x9c) = a;

    child = arr[*ctx->index];
    Rect4 r = *ctx->rect;
    if (*(void**)child == (void*)vtbl_141b59880) {
        FLD<float>(child, 0xc) = r.x;
        FLD<float>(child, 0x10) = r.y;
        FLD<float>(child, 0x14) = r.w;
        FLD<float>(child, 0x18) = r.h;
    } else {
        ((PosFn)(*(void***)child)[0x40 / 8])(child, &r);
        arr = ctx->container->children;
    }

    child = arr[*ctx->index];
    if (*(void**)child == (void*)vtbl_141b59880) {
        FLD<bool>(child, 0x8) = 0.0f < alpha;
    } else {
        ((VisFn)(*(void***)child)[0x28 / 8])(child, 0.0f < alpha);
    }
    ++*ctx->index;
}
