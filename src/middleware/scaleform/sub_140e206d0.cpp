// name: GFxShapeBase::ComputeBoundImpl<GFxSwfPathData>  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.600, 1 matched callees agree; declared void GFxShapeBase::ComputeBoundImpl<GFxSwfPathData>(GRect<float> *)const)
// sub_140e206d0: bounding box {minX, minY, maxX, maxY} of a glyph/shape record, including the extrema of
// its quadratic curve segments. Reads the record with the reader object built by sub_140e24b00 (state byte
// at +0x34: 1 = done, 2/3 = needs sub_140e2a5f0 pumping) and walks the curve segments via sub_140e27e20.

#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
// Struct_140e206d0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e206d0_obj {
    unsigned char _pad_0[0x34];
    unsigned char edgeKind[0xC];  // +34  src: GUESS (low)
    int startX;                          // 40  src: GUESS (low)
    int startY;                          // 44  src: GUESS (low)
    unsigned char _pad_48[0x38];
    float scale;                        // 80  src: GUESS (medium)
    char pathFlags;                         // 84  src: GUESS (low)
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

inline long long stateWord(char* obj) { return *(long long*)&((Struct_140e206d0_obj*)obj)->edgeKind[0]; }
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e206d0(char* shapeBase /* src: GUESS (medium) */, float* bounds /* src: GUESS (medium) */) {
    alignas(16) char obj[0x88];
    bounds[0] = 1.0e10f;
    bounds[1] = 1.0e10f;
    bounds[2] = -1.0e10f;
    bounds[3] = -1.0e10f;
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
            float startX = ((Struct_140e206d0_obj*)obj)->startX;
            float startY = ((Struct_140e206d0_obj*)obj)->startY;
            if (((Struct_140e206d0_obj*)obj)->pathFlags < 0) {
                startX = startX * ((Struct_140e206d0_obj*)obj)->scale;
                startY = startY * ((Struct_140e206d0_obj*)obj)->scale;
            }
            float t0 = minf(bounds[0], startX);
            float t1 = minf(bounds[1], startY);
            bounds[0] = t0;
            bounds[1] = t1;
            float t2 = maxf(bounds[2], startX);
            float t3 = maxf(bounds[3], startY);
            bounds[3] = t3;
            bounds[2] = t2;
            for (;;) {
                if (it.p[0x34] >= 0)
                    break;
                GFxSwfPathData_PathsIterator_EdgesIterator_GetEdge(&it, &seg, 0);
                float endY = seg.d;
                float endX = seg.c;
                if (seg.isCurve) {
                    float controlX = seg.a;
                    float controlY = seg.b;
                    float curveTerm = (controlX * 2.0f - startX) - endX;
                    if (curveTerm != 0.0f) {
                        float rootT = (controlX - startX) / curveTerm;
                        if (rootT > 0.0f && 1.0f > rootT) {
                            float yy = (((endY - controlY) * rootT + controlY) - ((controlY - startY) * rootT + startY)) * rootT + ((controlY - startY) * rootT + startY);
                            float xx = (((endX - controlX) * rootT + controlX) - ((controlX - startX) * rootT + startX)) * rootT + ((controlX - startX) * rootT + startX);
                            float m0 = minf(bounds[0], xx);
                            bounds[1] = minf(bounds[1], yy);
                            float m3 = bounds[3];
                            bounds[0] = m0;
                            float m2 = maxf(bounds[2], xx);
                            bounds[3] = maxf(m3, yy);
                            bounds[2] = m2;
                        }
                    }
                    float curveTermY = (controlY * 2.0f - startY) - endY;
                    if (curveTermY != 0.0f) {
                        float rootU = (controlY - startY) / curveTermY;
                        if (rootU > 0.0f && 1.0f > rootU) {
                            float yy = (((endY - controlY) * rootU + controlY) - ((controlY - startY) * rootU + startY)) * rootU + ((controlY - startY) * rootU + startY);
                            float xx = (((endX - controlX) * rootU + controlX) - ((controlX - startX) * rootU + startX)) * rootU + ((controlX - startX) * rootU + startX);
                            float m0 = bounds[0];
                            bounds[1] = minf(bounds[1], yy);
                            float m3 = maxf(bounds[3], yy);
                            bounds[0] = minf(m0, xx);
                            float m2 = maxf(bounds[2], xx);
                            bounds[3] = m3;
                            bounds[2] = m2;
                        }
                    }
                }
                startX = endX;
                startY = endY;
                float u0 = minf(bounds[0], endX);
                float u1 = minf(bounds[1], endY);
                bounds[0] = u0;
                float u2 = maxf(bounds[2], endX);
                bounds[1] = u1;
                float u3 = maxf(bounds[3], endY);
                bounds[3] = u3;
                bounds[2] = u2;
            }
            result = stateWord(obj);
        }
    }
    return result;
}
