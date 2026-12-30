// name: DrawMenuTextLabel  // src: GUESS (confidence: low) (pushes scissor entry, draws string at offsets from a1, then a textured quad, then flushes batch)
// Reconstruct sub_141610900 (RVA 0x1610900)
#include "types/UIMenuListNode.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct GFxDrawTextManager;

namespace {
// Struct_141610900_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141610900_self {
    void* strPtr;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;           // 18  src: GUESS (medium)
    float posX;                        // 20  src: GUESS (medium)
    float lineTop;                        // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_141610900_self) == 0x28, "Struct_141610900_self layout");
}

extern "C" long long GFxDrawTextManager_EndDisplay(GFxDrawTextManager* a1);  // 141181bb0
extern "C" float* DrawMenuText(void* out, void* bounds, void* a3, long long a4, int a5, unsigned int a6);  // 1415d2de0
extern "C" long long BeginMenuDisplay();  // 1415d3460
extern "C" int UI_textField_CursorX(const void* field);  // 141610fb0

extern "C" __m128 DAT_141b5c180;
extern "C" char DAT_1420cce50[];
extern "C" char DAT_1420db6f0[];
extern "C" int DAT_1420db890[13];
extern "C" int DAT_14369acb0;
extern "C" int DAT_14369acb4;
extern "C" char* DAT_14369ade0;
extern "C" void* DAT_14369ae18;
extern "C" void* DAT_14369aea8;

namespace {

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct RefGuard {
    RefObj* p;
    __forceinline RefGuard(RefObj** slot) {
        RefObj* r = *slot;
        if (r) {
            _InterlockedExchangeAdd(&r->refCount, 1);
            r = *slot;
        }
        p = r;
    }
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            p->vtbl[0](p, 1);
        }
    }
};

struct ScissorEntry {
    int d0, d1, d2, d3;
    int d4, d5, d6, d7;
    int d8, d9;
    float f10, f11;
    int d12;
};

struct QuadBuf {
    float x0, y0, x1, y1;
    __m128 uv;
    unsigned int color;
    int pad[3];
};

struct ColorBytes {
    unsigned char r;
    unsigned char g;
    unsigned char b;
    unsigned char a;
};

__forceinline void FlushBatch() {
    int state = g_MenuManager_UpdateViewportLayout_int_5;
    if (state) {
        if (state == 1) {
            void* dev = g_pGRenderer;
            (*(void (**)(void*))(*(char**)dev + 0x68))(dev);
        } else if (state == 2) {
            GFxDrawTextManager_EndDisplay((GFxDrawTextManager*)g_pGFxDrawTextManager);
        }
        g_MenuManager_UpdateViewportLayout_int_5 = 0;
    }
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141610900(Struct_141610900_self* self /* src: GUESS (medium) */, ColorBytes color /* src: GUESS (low) */) {
    ScissorEntry cur;
    cur.d0 = g_MenuManager_UpdateViewportLayout_vector_4[0];
    cur.d1 = g_MenuManager_UpdateViewportLayout_vector_4[1];
    int textX = g_MenuManager_UpdateViewportLayout_vector_4[2];  // src: GUESS (low) (base x offset, reused for text origin)
    cur.d2 = textX;
    cur.d3 = g_MenuManager_UpdateViewportLayout_vector_4[3];
    cur.d4 = g_MenuManager_UpdateViewportLayout_vector_4[4];
    cur.d5 = g_MenuManager_UpdateViewportLayout_vector_4[5];
    float scale = *(float*)&g_MenuManager_UpdateViewportLayout_vector_4[10];  // src: GUESS (medium) (UI scale factor)
    cur.f10 = scale;
    cur.f11 = *(float*)&g_MenuManager_UpdateViewportLayout_vector_4[11];

    int right = scale * 200.0f;  // src: GUESS (low) (scaled clip edge)
    int bottom = scale * 1194.0f;  // src: GUESS (low) (scaled clip edge)
    int top = scale * 880.0f;  // src: GUESS (low) (scaled clip edge)
    int left = scale * 1324.0f + (float)textX;  // src: GUESS (low) (scaled clip edge)
    cur.d6 = left;
    cur.d7 = top;
    cur.d8 = bottom;
    cur.d9 = right;
    int flags = g_MenuManager_UpdateViewportLayout_vector_4[12] | 4;  // src: GUESS (low) (scissor flags, bit 2 forced)

    FlushBatch();

    int idx = g_MenuManager_UpdateViewportLayout_int_6;  // src: GUESS (medium) (scissor stack depth)
    if (idx < 7) {
        ++idx;
        g_MenuManager_UpdateViewportLayout_int_6 = idx;
        ScissorEntry* dst = (ScissorEntry*)(g_MenuManager_UpdateViewportLayout_vector + (long long)idx * 0x34);
        _mm_storeu_ps((float*)&dst->d0, _mm_loadu_ps((const float*)&cur.d0));
        _mm_storeu_ps((float*)&dst->d4, _mm_loadu_ps((const float*)&cur.d4));
        _mm_storeu_ps((float*)&dst->d8, _mm_loadu_ps((const float*)&cur.d8));
        dst->d12 = flags;
    }

    char* strPtr = (char*)self;  // src: GUESS (medium) (inline or heap string buffer)
    if (self->capacity >= 0x10) {
        strPtr = (char*)self->strPtr;
    }

    float textSize[2];  // src: GUESS (low) (measured text extents)
    DrawMenuText(textSize, &self->posX, strPtr, (unsigned int)textX, 0x3C, 0);

    float lineTop = self->lineTop;
    float lineBottom = lineTop + 78.0f;
    float base_x = self->posX;  // src: GUESS (low) (label origin x)
    float cursorLeft = (float)UI_textField_CursorX(self) + base_x;
    float cursorRight = cursorLeft + 3.0f;

    UIMenuListNode* node = (UIMenuListNode*)g_pListNode_2;  // src: GUESS (low) (list head searched for id 0x1F)
    RefObj** slot;  // src: GUESS (low) (ref slot of matched node)
    if (node) {
        while (node->id != 0x1F) {
            node = node->next;
            if (!node) {
                slot = nullptr;
                goto got_slot;
            }
        }
        slot = (RefObj**)node->data;
    } else {
        slot = nullptr;
    }

got_slot: {
    RefGuard guard(slot);

    if (g_MenuManager_UpdateViewportLayout_int_5 != 1) {
        BeginMenuDisplay();
    }

    QuadBuf* qb = (QuadBuf*)&cur;  // src: GUESS (low) (quad built in place over scissor entry)
    qb->x0 = cursorLeft;
    qb->y0 = lineTop;
    qb->x1 = cursorRight;
    qb->y1 = lineBottom;
    qb->uv = kVec4_0_0_1_1;

    *(unsigned short*)&color.g = 0xFFFF;
    color.r = 0xFF;
    color.a = 0xFF;
    qb->color = *(unsigned int*)&color;

    void* dev = g_pGRenderer;
    (*(void (**)(void*, void*, unsigned int, unsigned int, int, void*, void*, void*))(*(char**)dev + 0x130))(
        dev, qb, 1, 0, 1, guard.p, g_MapMenu_GetVisibleRect_vector, nullptr);
}

    FlushBatch();

    if (g_MenuManager_UpdateViewportLayout_int_6 > 0) {
        --g_MenuManager_UpdateViewportLayout_int_6;
    }
}
