// name: GFxVertexArray::GetFormatDescription_140e86fc0  // src: GUESS (confidence: medium) (one of five static tables by vertex format; the constructor of GFxVertexArray stores the result)
// Returns the static description of a vertex format. The five descriptions are static variables of this function, so the
// first call registers their (empty) destructors.
#include "crt_static_once.h"

namespace {
enum VertexFormat {  // GRenderer::VertexFormat
    kVertexNone = 0,
    kVertexXY16i = 1,
    kVertexXY32f = 2,
    kVertexXY16iC32 = 3,
    kVertexXY16iCF32 = 4,
};

struct VertexFormatDescription {
    char unk00[0x10];
};
}

extern "C" const VertexFormatDescription DAT_1420ce8e0;  // none
extern "C" const VertexFormatDescription DAT_1420ce8f0;  // XY16i
extern "C" const VertexFormatDescription DAT_1420ce900;  // XY32f
extern "C" const VertexFormatDescription DAT_1420ce910;  // XY16iC32
extern "C" const VertexFormatDescription DAT_1420ce920;  // XY16iCF32
extern "C" int DAT_1432768f8;  // their guards
extern "C" int DAT_1432768fc;
extern "C" int DAT_143276900;
extern "C" int DAT_143276904;
extern "C" int DAT_143276908;
extern "C" void dtor_1417b18c0(void);
extern "C" void dtor_1417b18d0(void);
extern "C" void dtor_1417b1900(void);
extern "C" void dtor_1417b18e0(void);
extern "C" void dtor_1417b18f0(void);

static __forceinline void RegisterDestructorOnce(int* guard, void (*destructor)(void)) {
    InitStaticOnce(guard, [=] { crt_atexit(destructor); });
}

extern "C" const VertexFormatDescription* sub_140e86fc0(const void* /*self*/, VertexFormat format) {
    RegisterDestructorOnce(&DAT_1432768f8, dtor_1417b18c0);
    RegisterDestructorOnce(&DAT_1432768fc, dtor_1417b18d0);
    RegisterDestructorOnce(&DAT_143276900, dtor_1417b1900);
    RegisterDestructorOnce(&DAT_143276904, dtor_1417b18e0);
    RegisterDestructorOnce(&DAT_143276908, dtor_1417b18f0);

    switch (format) {
    case kVertexXY16i:
        return &DAT_1420ce8f0;
    case kVertexXY32f:
        return &DAT_1420ce900;
    case kVertexXY16iC32:
        return &DAT_1420ce910;
    case kVertexXY16iCF32:
        return &DAT_1420ce920;
    default:
        return &DAT_1420ce8e0;
    }
}
