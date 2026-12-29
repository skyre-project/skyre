// name: GFxShapeBase::ComputeBoundImpl<GFxSwfPathData>  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.600, 1 matched callees agree; declared void GFxShapeBase::ComputeBoundImpl<GFxSwfPathData>(GRect<float> *)const)
// sub_140e206d0: bounding box {minX, minY, maxX, maxY} of a glyph/shape record, including the extrema of
// its quadratic curve segments. Reads the record with the reader object built by sub_140e24b00 (state byte
// at +0x34: 1 = done, 2/3 = needs sub_140e2a5f0 pumping) and walks the curve segments via sub_140e27e20.

#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
// Struct_140e206d0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e206d0_obj {
    unsigned char _pad_0[0x34];
    unsigned char unk34[0xC];  // +34
    int unk40;                          // 40
    int unk44;                          // 44
    unsigned char _pad_48[0x38];
    float unk80;                        // 80
    char unk84;                         // 84
    unsigned char _pad_85[0x3];
};
static_assert(sizeof(Struct_140e206d0_obj) == 0x88, "Struct_140e206d0_obj layout");
}
extern "C" char* GFxSwfPathData_PathsIterator_ctor(char* self, char* shapeBase);  // 140e24b00
extern "C" void GFxSwfPathData_PathsIterator_ReadNext(char* self);  // 140e2a5f0
extern "C" void GFxSwfPathData_PathsIterator_EdgesIterator_GetEdge(void* iter, void* out, int flag);  // 140e27e20

namespace {
struct SegIter {
    char* p;
    int n;
};
struct Seg {
    float a;
    float b;
    float c;
    float d;
    char isCurve;
};

inline float minf(float a, float b) { return a < b ? a : b; }
inline float maxf(float a, float b) { return a > b ? a : b; }

inline long long stateWord(char* obj) { return *(long long*)&((Struct_140e206d0_obj*)obj)->unk34[0]; }
}  // namespace

extern "C" long long sub_140e206d0(char* shapeBase /* src: GUESS (medium) */, float* a2) {
    alignas(16) char obj[0x88];
    a2[0] = 1.0e10f;
    a2[1] = 1.0e10f;
    a2[2] = -1.0e10f;
    a2[3] = -1.0e10f;
    GFxSwfPathData_PathsIterator_ctor(obj, shapeBase);
    long long result = stateWord(obj);
    while ((char)result != 1) {
        if ((char)result == 2) {
            do {
                GFxSwfPathData_PathsIterator_ReadNext(obj);
                result = stateWord(obj);
            } while ((char)result == 3);
        } else {
            SegIter it;
            Seg seg;
            it.n = 0;
            it.p = obj;
            if ((char)result >= 0) {
                do
                    GFxSwfPathData_PathsIterator_ReadNext(obj);
                while (obj[0x34] == 3);
            }
            float v5 = ((Struct_140e206d0_obj*)obj)->unk40;
            float v6 = ((Struct_140e206d0_obj*)obj)->unk44;
            if (((Struct_140e206d0_obj*)obj)->unk84 < 0) {
                v5 = v5 * ((Struct_140e206d0_obj*)obj)->unk80;
                v6 = v6 * ((Struct_140e206d0_obj*)obj)->unk80;
            }
            float t0 = minf(a2[0], v5);
            float t1 = minf(a2[1], v6);
            a2[0] = t0;
            a2[1] = t1;
            float t2 = maxf(a2[2], v5);
            float t3 = maxf(a2[3], v6);
            a2[3] = t3;
            a2[2] = t2;
            for (;;) {
                if (it.p[0x34] >= 0)
                    break;
                GFxSwfPathData_PathsIterator_EdgesIterator_GetEdge(&it, &seg, 0);
                float v11 = seg.d;
                float v12 = seg.c;
                if (seg.isCurve) {
                    float v13 = seg.a;
                    float v14 = seg.b;
                    float v15 = (v13 * 2.0f - v5) - v12;
                    if (v15 != 0.0f) {
                        float v16 = (v13 - v5) / v15;
                        if (v16 > 0.0f && 1.0f > v16) {
                            float yy = (((v11 - v14) * v16 + v14) - ((v14 - v6) * v16 + v6)) * v16 + ((v14 - v6) * v16 + v6);
                            float xx = (((v12 - v13) * v16 + v13) - ((v13 - v5) * v16 + v5)) * v16 + ((v13 - v5) * v16 + v5);
                            float m0 = minf(a2[0], xx);
                            a2[1] = minf(a2[1], yy);
                            float m3 = a2[3];
                            a2[0] = m0;
                            float m2 = maxf(a2[2], xx);
                            a2[3] = maxf(m3, yy);
                            a2[2] = m2;
                        }
                    }
                    float v22 = (v14 * 2.0f - v6) - v11;
                    if (v22 != 0.0f) {
                        float v23 = (v14 - v6) / v22;
                        if (v23 > 0.0f && 1.0f > v23) {
                            float yy = (((v11 - v14) * v23 + v14) - ((v14 - v6) * v23 + v6)) * v23 + ((v14 - v6) * v23 + v6);
                            float xx = (((v12 - v13) * v23 + v13) - ((v13 - v5) * v23 + v5)) * v23 + ((v13 - v5) * v23 + v5);
                            float m0 = a2[0];
                            a2[1] = minf(a2[1], yy);
                            float m3 = maxf(a2[3], yy);
                            a2[0] = minf(m0, xx);
                            float m2 = maxf(a2[2], xx);
                            a2[3] = m3;
                            a2[2] = m2;
                        }
                    }
                }
                v5 = v12;
                v6 = v11;
                float u0 = minf(a2[0], v12);
                float u1 = minf(a2[1], v11);
                a2[0] = u0;
                float u2 = maxf(a2[2], v12);
                a2[1] = u1;
                float u3 = maxf(a2[3], v11);
                a2[3] = u3;
                a2[2] = u2;
            }
            result = stateWord(obj);
        }
    }
    return result;
}
