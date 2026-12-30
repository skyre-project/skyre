// name: GASMatrixObject::GetMatrixTwips  // src: GUESS (confidence: medium) (reads a, b, c, d, tx and ty of an object into a matrix, with the unit matrix as default)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reads a 2D matrix (members a, b, c, d, tx, ty) from a GFx object into a2 as floats; missing members default
// to the identity values (a = d = 1, others 0).

namespace {
// Struct_getMember_v6: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_getMember_v6 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_getMember_str: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_getMember_str {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140da2a90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da2a90_a1 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140da2a90_a1) == 0x28, "Struct_140da2a90_a1 layout");
}

namespace {
// Struct_140da2a90_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da2a90_a3 {
    unsigned char _pad_0[0xF0];
    unsigned char stringContext[0x8];  // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140da2a90_a3) == 0xF8, "Struct_140da2a90_a3 layout");
}
extern "C" void GFxMatrix2D_SetIdentity(void* m);  // 140d03aa0
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, unsigned long long len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(void* str);  // 140d0a7e0
extern "C" double GASValue_ToNumber(void* val, void* obj);  // 140d0e090
extern "C" void GASValue_dtor(void* val);  // 140d0be30

namespace {
__forceinline bool getMember(char* obj, char* v6, char* val, const char* name, unsigned len) {
    char* ctx = ((Struct_getMember_v6*)(*(char**)v6))->unk4F8;
    int* str = (int*)GASStringManager_CreateConstStringNode(ctx, name, len, 0);
    char* tmp = (char*)str;
    ++((Struct_getMember_str*)tmp)->unk10;
    bool ok = (*(char (**)(char*, char*, char**, char*))(*(char**)obj + 0x58))(obj, v6, &tmp, val) != 0;
    char* s = tmp;
    if (--((Struct_getMember_str*)s)->unk10 == 0)
        GASStringNode_ReleaseNode(s);
    return ok;
}
}

extern "C" float* sub_140da2a90(Struct_140da2a90_a1* self /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */, Struct_140da2a90_a3* env /* src: GUESS (medium) */) {
    GFxMatrix2D_SetIdentity(out);
    char buffer[32];
    buffer[0] = 0;
    char* unkF0 = (char*)&env->stringContext;
    char* unk20 = (char*)&self->objectInterface;
    float one = 1.0f;
    float zero = 0.0f;
    float t;

    t = one;
    if (getMember(unk20, unkF0, buffer, "a", 1))
        t = GASValue_ToNumber(buffer, env);
    out[0] = t;

    t = zero;
    if (getMember(unk20, unkF0, buffer, "b", 1))
        t = GASValue_ToNumber(buffer, env);
    out[3] = t;

    t = zero;
    if (getMember(unk20, unkF0, buffer, "c", 1))
        t = GASValue_ToNumber(buffer, env);
    out[1] = t;

    if (getMember(unk20, unkF0, buffer, "d", 1))
        one = GASValue_ToNumber(buffer, env);
    out[4] = one;

    t = zero;
    if (getMember(unk20, unkF0, buffer, "tx", 2))
        t = GASValue_ToNumber(buffer, env);
    out[2] = t;

    if (getMember(unk20, unkF0, buffer, "ty", 2))
        zero = GASValue_ToNumber(buffer, env);
    out[5] = zero;
    GASValue_dtor(buffer);
    return out;
}
