// name: GASRectangleObject::SetMember  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.895, 3 matched callees agree; declared bool GASRectangleObject::SetMember(GASEnvironment *,GASString const &,GASValue const &,GASPropFlags const &))
// sub_140da9450: GASRectangleObject::SetMemberRaw
#include "types/GASValue.h"
#include "types/GASString.h"
#include "types/GASPropFlags.h"
#include "types/GASEnvironment.h"
#include <string.h>

namespace {
struct Val;
struct Rect4d {
    double left;
    double top;
    double right;
    double bottom;
};
struct Point2d {
    double x;
    double y;
};
}  // namespace

extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" char GASObject_SetMember(char* owner, char* environment, long long* a3, char* newVal, char* propFlags);  // 140d13d30
extern "C" void GASRectangleObject_GetProperties_a8cf0(char* self, char* env, double* out);  // 140da8cf0
extern "C" void GASRectangleObject_SetProperties_a9780(char* self, char* environment, double* rect);  // 140da9780
extern "C" void GFxObject_GetPointProperties_aefc0(char* environment, char* a2, double* out);  // 140daefc0

extern "C" char sub_140da9450(char* self, GASEnvironment* environment, GASString* string, GASValue* value, GASPropFlags* flags) {
    if (((char)flags->Flags & 4) != 0)
        return 0;

    const char* name = *(const char**)string->pNode;
    Rect4d rect;
    Point2d pt;

    if (strcmp(name, "left") == 0) {
        rect = Rect4d();
        GASRectangleObject_GetProperties_a8cf0(self - 0x20, (char*)environment, &rect.left);
        rect.left = GASValue_ToNumber((Val*)value, (char*)environment);
    } else if (strcmp(name, "top") == 0) {
        rect = Rect4d();
        GASRectangleObject_GetProperties_a8cf0(self - 0x20, (char*)environment, &rect.left);
        rect.top = GASValue_ToNumber((Val*)value, (char*)environment);
    } else if (strcmp(name, "right") == 0) {
        rect = Rect4d();
        GASRectangleObject_GetProperties_a8cf0(self - 0x20, (char*)environment, &rect.left);
        rect.right = GASValue_ToNumber((Val*)value, (char*)environment);
    } else if (strcmp(name, "bottom") == 0) {
        rect = Rect4d();
        GASRectangleObject_GetProperties_a8cf0(self - 0x20, (char*)environment, &rect.left);
        rect.bottom = GASValue_ToNumber((Val*)value, (char*)environment);
    } else if (strcmp(name, "topLeft") == 0) {
        rect = Rect4d();
        GASRectangleObject_GetProperties_a8cf0(self - 0x20, (char*)environment, &rect.left);
        char* obj = (char*)GASValue_ToObject((char*)value, (long long*)environment);
        if (obj) {
            GFxObject_GetPointProperties_aefc0((char*)environment, obj, &pt.x);
            *(Point2d*)&rect.left = pt;
        }
    } else if (strcmp(name, "bottomRight") == 0) {
        rect = Rect4d();
        GASRectangleObject_GetProperties_a8cf0(self - 0x20, (char*)environment, &rect.left);
        char* obj = (char*)GASValue_ToObject((char*)value, (long long*)environment);
        if (obj) {
            GFxObject_GetPointProperties_aefc0((char*)environment, obj, &pt.x);
            *(Point2d*)&rect.right = pt;
        }
    } else if (strcmp(name, "size") == 0) {
        rect = Rect4d();
        GASRectangleObject_GetProperties_a8cf0(self - 0x20, (char*)environment, &rect.left);
        char* obj = (char*)GASValue_ToObject((char*)value, (long long*)environment);
        if (obj) {
            GFxObject_GetPointProperties_aefc0((char*)environment, obj, &pt.x);
            double r = rect.left + pt.x;
            rect.bottom = rect.top + pt.y;
            rect.right = r;
        }
    } else {
        return GASObject_SetMember(self, (char*)environment, (long long*)string, (char*)value, (char*)flags);
    }

    GASRectangleObject_SetProperties_a9780(self - 0x20, (char*)environment, &rect.left);
    return 1;
}
