// name: GASValue::IsEqual  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.556, 5 matched callees agree; declared bool GASValue::IsEqual(GASEnvironment *,GASValue const &)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d0d0d0 -- Scaleform AS2 abstract equality (the "==" operator): compares two Values (type byte at +0, payload
// at +8) applying the ECMA conversions (number/int/bool/string/object), recursing through sub_140d0d0d0 on the
// converted operand.  Types: 0/1/0xa undefined-like, 2 bool, 3 number, 4 int, 5 string node, 6/8/0xb object-like
// (mask 0x940), 7 character/weak ref.
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d0d0d0_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0d0d0_v17 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d0d0d0_v17) == 0x18, "Struct_140d0d0d0_v17 layout");
}

namespace {
// Struct_140d0d0d0_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0d0d0_v18 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d0d0d0_v18) == 0x18, "Struct_140d0d0d0_v18 layout");
}
extern "C" double GASValue_ToNumber(void* v, char* env);  // 140d0e090
extern "C" unsigned int GASValue_ToInt32(void* a1, char* env);  // 140d0dfc0
extern "C" long long* GASValue_ToStringImpl(void* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void* GASValue_ToPrimitive(void* a1, void* a2, char* a3, int flag);  // 140d0e690
extern "C" void GASValue_DropRefs(void* self);  // 140d0cd70
extern "C" long long* GASValue_GetCharacterNamePath(GASValue* self, char* environment);  // 140d0cf70
extern "C" unsigned char Scaleform_GFx_NumberUtil_IsNaN(double a);  // 140d0d400: isnan

extern "C" unsigned char sub_140d0d0d0(GASValue* self, GASEnvironment* environment, GASValue* a3);

namespace {
struct Value {
    unsigned char type;
    char pad[7];
    double d;
    long long rest[2];
};
inline bool isObjLike(unsigned t) {
    return t <= 0xb && ((0x940u >> t) & 1);
}
// number tmp compared against another operand (LABEL_15 in the pseudo-C)
inline unsigned char cmpNumber(double n, char* ctx, bool numFirst, unsigned char* other) {
    Value tmp;
    tmp.d = n;
    tmp.type = 3;
    unsigned char r;
    if (numFirst)
        r = sub_140d0d0d0((GASValue*)(&tmp), (GASEnvironment*)ctx, (GASValue*)other);
    else
        r = sub_140d0d0d0((GASValue*)other, (GASEnvironment*)ctx, (GASValue*)(&tmp));
    if (tmp.type >= 5)
        GASValue_DropRefs(&tmp);
    return r;
}
// object operand converted to a primitive, then compared
inline unsigned char cmpConverted(unsigned char* obj, char* ctx, bool objFirst, unsigned char* other) {
    Value tmp;
    unsigned char r;
    GASValue_ToPrimitive(obj, &tmp, ctx, 0);
    if ((unsigned char)(tmp.type - 1) > 4) {
        r = 0;
    } else if (objFirst) {
        r = sub_140d0d0d0((GASValue*)(&tmp), (GASEnvironment*)ctx, (GASValue*)other);
    } else {
        r = sub_140d0d0d0((GASValue*)other, (GASEnvironment*)ctx, (GASValue*)(&tmp));
    }
    if (tmp.type >= 5)
        GASValue_DropRefs(&tmp);
    return r;
}
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned char sub_140d0d0d0(GASValue* self, GASEnvironment* environment, GASValue* object /* src: GUESS (low) */) {
    unsigned char t1 = ((unsigned char*)self)[0];
    bool isEmpty = t1 <= 1 || t1 == 0xa;
    unsigned char t2 = object->T;
    bool otherIsEmpty = t2 <= 1 || t2 == 0xa;
    if (isEmpty || otherIsEmpty)
        return isEmpty ^ otherIsEmpty ^ 1;
    switch (t1) {
    case 2:
        return cmpNumber(GASValue_ToNumber(self, (char*)environment), (char*)environment, true, (unsigned char*)object);
    case 3: {
        if (isObjLike(t2))
            return cmpConverted((unsigned char*)object, (char*)environment, false, (unsigned char*)self);
        double rhsNumber = GASValue_ToNumber(object, (char*)environment);
        double numberValue = *(double*)(long long*)&self->payload;
        bool nan1 = Scaleform_GFx_NumberUtil_IsNaN(numberValue) != 0;
        if (nan1) {
            if (Scaleform_GFx_NumberUtil_IsNaN(rhsNumber))
                return 1;
            return 0;
        }
        if (Scaleform_GFx_NumberUtil_IsNaN(rhsNumber))
            return 0;
        return numberValue == rhsNumber;
    }
    case 4:
        if (t2 == 3)
            return cmpNumber(*(int*)(long long*)&self->payload, (char*)environment, true, (unsigned char*)object);
        if (isObjLike(t2))
            return cmpConverted((unsigned char*)object, (char*)environment, false, (unsigned char*)self);
        return *(int*)(long long*)&self->payload == (int)GASValue_ToInt32(object, (char*)environment);
    case 5: {
        if ((unsigned char)(t2 - 3) <= 1)
            return cmpNumber(GASValue_ToNumber(self, (char*)environment), (char*)environment, true, (unsigned char*)object);
        if (t2 == 2)
            return cmpNumber(GASValue_ToNumber(object, (char*)environment), (char*)environment, false, (unsigned char*)self);
        if (!isObjLike(t2)) {
            long long otherText;
            GASValue_ToStringImpl(object, &otherText, (long long)environment, -1, 0);
            Struct_140d0d0d0_v17* unk08 = (Struct_140d0d0d0_v17*)(long long)self->payload;
            Struct_140d0d0d0_v18* otherNode = (Struct_140d0d0d0_v18*)otherText;
            int unk10 = unk08->refCount;
            bool result = (char*)unk08 == (char*)otherNode;
            unk08->refCount = unk10;
            if (!unk10)
                GASStringNode_ReleaseNode(unk08);
            if (--otherNode->refCount == 0)
                GASStringNode_ReleaseNode(otherNode);
            return result;
        }
        return cmpConverted((unsigned char*)object, (char*)environment, false, (unsigned char*)self);
    }
    case 6:
    case 8:
        if ((unsigned char)(t2 - 2) > 3) {
            bool eq;
            if (t1 == 6) {
                eq = t2 == 6;
            } else {
                if (t1 != 8)
                    return 0;
                eq = t2 == 8;
            }
            if (eq)
                return (long long)self->payload == (long long)object->payload;
            return 0;
        }
        return cmpConverted((unsigned char*)self, (char*)environment, true, (unsigned char*)object);
    case 7: {
        if (t2 != 7)
            return 0;
        long long unk08 = (long long)self->payload;
        if (!unk08 || !object->payload)
            return unk08 == (long long)object->payload;
        long long* characterNamePath = GASValue_GetCharacterNamePath(object, (char*)environment);
        long long* otherPath = GASValue_GetCharacterNamePath((GASValue*)self, (char*)environment);
        return *otherPath == *characterNamePath;
    }
    default:
        return t1 == t2;
    }
}
