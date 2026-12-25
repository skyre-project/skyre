// name: GASRectangleProto::ContainsRectangle  // src: GUESS (confidence: medium) (ActionScript Rectangle.containsRectangle: whether the first argument lies inside)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140da6250: bounds-test four cached extents against a1->0x30 rect; store result into a1->8 object.

namespace {
// Struct_140da6250_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da6250_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140da6250_a1) == 0x40, "Struct_140da6250_a1 layout");
}

namespace {
// Struct_140da6250_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da6250_v12 {
    char unk00;  // 00
    unsigned char _pad_1[0x7];
    char unk08;  // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140da6250_v12) == 0x10, "Struct_140da6250_v12 layout");
}
struct Val;
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void GFxObject_GetRectangleProperties(long long a, long long b, char* c);  // 140da8620
extern "C" void GASRectangleObject_GetProperties_a8cf0(char* a, long long b, double* c);  // 140da8cf0

namespace {
struct Obj {
    unsigned char tag;
    char pad[31];
    ~Obj() { GASValue_dtor((char*)this); }
};
}

extern "C" void sub_140da6250(Struct_140da6250_a1* object /* src: GUESS (low) */) {
    if (object->unk38 > 0) {
        char* v2 = GASFnCall_Arg((char*)object, 0);
        long long otherObject = GASValue_ToObject(v2, (long long*)object->unk30);
        if (otherObject) {
            if (GASFnCall_CheckThisPtr((void**)object, 0x11)) {
                Obj v[4];
                char* unk10 = (char*)object->unk10;
                v[0].tag = 0;
                v[1].tag = 0;
                v[2].tag = 0;
                v[3].tag = 0;
                char* thisRectangle = unk10 ? unk10 - 0x20 : 0;
                double rect[4] = {0, 0, 0, 0};
                GASRectangleObject_GetProperties_a8cf0(thisRectangle, (long long)object->unk30, rect);
                GFxObject_GetRectangleProperties((long long)object->unk30, otherObject, (char*)&v[0]);
                if (v[0].tag && v[0].tag != 0xA && v[1].tag && v[1].tag != 0xA &&
                    v[2].tag && v[2].tag != 0xA && v[3].tag && v[3].tag != 0xA) {
                    double otherHeight = GASValue_ToNumber((Val*)&v[3], (char*)object->unk30);
                    double otherWidth = GASValue_ToNumber((Val*)&v[2], (char*)object->unk30);
                    double otherY = GASValue_ToNumber((Val*)&v[1], (char*)object->unk30);
                    double otherX = GASValue_ToNumber((Val*)&v[0], (char*)object->unk30);
                    bool isContained = rect[2] >= otherWidth + otherX && rect[3] >= otherHeight + otherY &&
                                       otherX >= rect[0] && otherY >= rect[1];
                    Struct_140da6250_v12* unk08 = (Struct_140da6250_v12*)object->unk08;
                    GASValue_DropRefs((unsigned char*)unk08);
                    unk08->unk08 = isContained;
                    unk08->unk00 = 2;
                }
            } else {
                GASFnCall_ThisPtrError((char*)object, "Rectangle", 0, 0);
            }
        }
    }
}
