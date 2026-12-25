// name: GStroker::GenerateStroke  // src: GUESS (confidence: low) (takes a path's points, drops those too near to each other and builds the outline of the line)
// Chunked point-buffer append with distance-threshold pruning; tail-calls sub_140e83880.
#include <windows.h>

namespace {
// Struct_140e84130_E_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e84130_E_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140e84130_P: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e84130_P {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140e84130_P) == 0x28, "Struct_140e84130_P layout");
}

namespace {
// Struct_140e84130_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e84130_a1 {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned char _pad_28[0x8];
    void* unk30;                        // 30
    unsigned char unk38;                // 38
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_140e84130_a1) == 0x40, "Struct_140e84130_a1 layout");
}

namespace {
// Struct_140e84130_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e84130_a2 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140e84130_a2) == 0x10, "Struct_140e84130_a2 layout");
}

extern "C" double crt_sqrt(double);  // 1415a9a9e
extern "C" void GArrayPagedBase_GStrokeVertexType_allocatePage(void*, unsigned long long);  // 140e82700
extern "C" void GStrokePath_ClosePolygon(void*, unsigned char);  // 140e823a0
extern "C" void* StrokePath_BuildOutline(void*, void*, unsigned char);  // 140e83880

namespace {
struct F2 {
    float x, y;
};
struct F3 {
    float x, y, z;
};
}

extern "C" void* sub_140e84130(Struct_140e84130_a1* a1, Struct_140e84130_a2* a2, void* a3, unsigned char a4) {
    unsigned int v4 = 0;
    a1->unk18 = 0;
    a1->unk38 = 0;
    if (a2->unk08) {
        unsigned long long v8 = 0;
        do {
            unsigned idx = a2->unk0C + v4;
            Struct_140e84130_P* P = (Struct_140e84130_P*)a2->unk00;
            unsigned long long* ctbl = (unsigned long long*)P->unk20;
            char* E = (char*)ctbl[idx >> 8];
            F2 v23 = *(F2*)&((Struct_140e84130_E_el*)E)[(unsigned char)idx].unk00[0];
            if (v8 > 1) {
                unsigned long long* tbl = (unsigned long long*)a1->unk30;
                F3* pa = ((F3*)tbl[(v8 - 1) >> 6]) + ((v8 - 1) & 0x3f);
                F3* pb = ((F3*)tbl[(v8 - 2) >> 6]) + ((v8 - 2) & 0x3f);
                float dy = pa->y - pb->y;
                float dx = pa->x - pb->x;
                float s = dy * dy + dx * dx;
                float r = crt_sqrt(s);
                pb->z = r;
                const float eps = 0.0001f;
                if (!(r > eps)) {
                    unsigned long long cnt = a1->unk18;
                    if (cnt)
                        a1->unk18 = cnt - 1;
                }
            }
            unsigned long long c = a1->unk18;
            unsigned long long chunk = c >> 6;
            if (chunk >= a1->unk20) {
                GArrayPagedBase_GStrokeVertexType_allocatePage(&a1->unk18, chunk);
                c = a1->unk18;
            }
            ++v4;
            unsigned long long* tbl2 = (unsigned long long*)a1->unk30;
            F3* dst = ((F3*)tbl2[chunk]) + (c & 0x3f);
            *(F2*)dst = v23;
            ((unsigned*)dst)[2] = 0;
            v8 = ++a1->unk18;
        } while (v4 < a2->unk08);
    }
    GStrokePath_ClosePolygon(&a1->unk18, a4 ^ 1);
    return StrokePath_BuildOutline(a1, a3, a4);
}
