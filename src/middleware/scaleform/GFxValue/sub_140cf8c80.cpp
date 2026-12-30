// name: GFxValue::ObjectInterface::VisitMembers  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <stdint.h>

namespace {
// Struct_140cf8c80_self: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140cf8c80_self {
    unsigned char _pad_0[0x58];
    char* levelMovie;  // 58  src: GUESS (low)
};
}

namespace {
// Struct_140cf8c80_v10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf8c80_v10 {
    unsigned char _pad_0[0x58];
    char* levelMovie;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140cf8c80_v10) == 0x60, "Struct_140cf8c80_v10 layout");
}

extern "C" long long GFxCharacterHandle_ResolveCharacter(long long, long long);  // 140d37030
extern "C" char DAT_141a23708[];

namespace {
struct Ctx {
    void* vt;
    long long v10;
    long long v11;
    long long v12;
};
}

extern "C" long long sub_140cf8c80(long long* self, long long pdata, long long visitor, bool isdobj) {
    long long curPdata = pdata;
    long long result = 0;
    if (!isdobj || ((result = GFxCharacterHandle_ResolveCharacter(pdata, *self)) != 0 && (curPdata = result + 0x98, result != (long long)0xFFFFFFFFFFFFFF68ULL))) {
        long long movieRoot = (*(long long (**)(void*))(*(char**)(((Struct_140cf8c80_self*)(*self))->levelMovie) + 0xe0))(*(void**)&((Struct_140cf8c80_self*)(*self))->levelMovie);
        Ctx c;
        c.v10 = *self;
        c.vt = DAT_141a23708;
        c.v12 = visitor;
        c.v11 = (*(long long (**)(void*))(*(char**)(((Struct_140cf8c80_v10*)c.v10)->levelMovie) + 0xe0))(((Struct_140cf8c80_v10*)c.v10)->levelMovie);
        return (*(long long (**)(void*, long long, void*, int, long long))(*(char**)curPdata + 0x40))((void*)curPdata, movieRoot + 0xf0, &c, 3, 0);
    }
    return result;
}
