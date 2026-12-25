// name: GASColorTransformObject::GetMember  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.056, 1 matched callees agree; declared bool GASColorTransformObject::GetMember(GASEnvironment *,GASString const &,GASValue *))
// sub_140da52e0: Scaleform GASColorTransformObject::GetMember
#include "types/GASEnvironment.h"
#include <string.h>
#include <stdint.h>

extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" bool GASObjectInterface_GetMember(void* a, void* b, void* c, void* d);  // 140d12890

namespace {
struct GASValue {
    unsigned char type;
    char pad1[7];
    double num;
    char pad2[16];

    __forceinline GASValue() : type(0) {}
    __forceinline explicit GASValue(double v) : type(3), num(v) {}
    __forceinline ~GASValue() { GASValue_dtor((char*)this); }
};
}

extern "C" bool sub_140da52e0(float* self, GASEnvironment* env, const char*** namePtr, unsigned char* val) {
    const char* name = **namePtr;
    if (strcmp(name, "redMultiplier") == 0) {
        GASValue v((double)self[0x12]);
        GASValue_assign(val, (unsigned char*)&v);
        return true;
    }
    if (strcmp(name, "greenMultiplier") == 0) {
        GASValue v((double)self[0x14]);
        GASValue_assign(val, (unsigned char*)&v);
        return true;
    }
    if (strcmp(name, "blueMultiplier") == 0) {
        GASValue v((double)self[0x16]);
        GASValue_assign(val, (unsigned char*)&v);
        return true;
    }
    if (strcmp(name, "alphaMultiplier") == 0) {
        GASValue v((double)self[0x18]);
        GASValue_assign(val, (unsigned char*)&v);
        return true;
    }
    if (strcmp(name, "redOffset") == 0) {
        GASValue v((double)self[0x13]);
        GASValue_assign(val, (unsigned char*)&v);
        return true;
    }
    if (strcmp(name, "greenOffset") == 0) {
        GASValue v((double)self[0x15]);
        GASValue_assign(val, (unsigned char*)&v);
        return true;
    }
    if (strcmp(name, "blueOffset") == 0) {
        GASValue v((double)self[0x17]);
        GASValue_assign(val, (unsigned char*)&v);
        return true;
    }
    if (strcmp(name, "alphaOffset") == 0) {
        GASValue v((double)self[0x19]);
        GASValue_assign(val, (unsigned char*)&v);
        return true;
    }
    if (strcmp(name, "rgb") == 0) {
        GASValue r;
        GASValue g;
        GASValue b;
        unsigned int r_val = (unsigned char)(int)self[0x13];
        unsigned int g_val = (unsigned char)(int)self[0x15];
        unsigned int b_val = (unsigned char)(int)self[0x17];
        unsigned int rgb = (((r_val << 8) | g_val) << 8) | b_val;
        GASValue v((double)rgb);
        GASValue_assign(val, (unsigned char*)&v);
        return true;
    }
    return GASObjectInterface_GetMember(self, env, namePtr, val);
}
