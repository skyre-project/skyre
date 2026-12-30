// name: GFxMeshSet::OutputCachedData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.775; declared void GFxMeshSet::OutputCachedData(GFile *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Serializes the a1 record set through the archive vtable write slot (+0x48).
#include "types/GFxMeshSet.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140e67740_v8_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e67740_v8_b {
    unsigned char _pad_0[0x8];
    unsigned long long indices;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e67740_v8: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e67740_v8 {
    unsigned char _pad_0[0x8];
    unsigned long long indices;           // 08  src: GUESS (medium)
    unsigned long long indexCount;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e67740_Shapes: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e67740_Shapes {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
}

namespace {
union Slot {
    float f;
    unsigned u;
    unsigned short w;
};
typedef __int64 (*WriteFn)(void*, const void*, unsigned);
__forceinline __int64 Wr(char** ar, const void* p, unsigned n) {
    return (*(WriteFn*)(*(char**)ar + 0x48))(ar, p, n);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140e67740(GFxMeshSet* self, char** out) {
    Slot v;
    unsigned ebx;
    unsigned long long r14, i;
    __int64 result;
    unsigned long long remaining, offset, strokeOffset, strokes;
    v.f = self->ScreenPixelSize;
    Wr(out, &v, 4);
    v.u = ((*(unsigned int*)&self->Meshes_Size));
    Wr(out, &v, 4);
    v.u = ((*(unsigned int*)&self->Strokes_Size));
    ebx = v.u;
    Wr(out, &v, 4);
    offset = 0;
    if (ebx) {
        strokeOffset = 0;
        remaining = ebx;
        do {
            strokes = (unsigned long long)self->Strokes;
            v.u = *(unsigned*)(strokeOffset + strokes);
            Wr(out, &v, 4);
            r14 = ((Struct_140e67740_v8*)((char*)strokeOffset + strokes))->indexCount;
            v.u = r14;
            Wr(out, &v, 4);
            for (i = 0; i < r14; ++i) {
                v.w = ((unsigned short*)(((Struct_140e67740_v8_b*)((char*)strokeOffset + strokes))->indices))[i];
                Wr(out, &v, 2);
            }
            strokeOffset += 0x98;
            --remaining;
        } while (remaining);
    }
    v.u = ((*(unsigned int*)&self->Shapes_Size));
    ebx = v.u;
    result = Wr(out, &v, 4);
    if (ebx) {
        do {
            v.u = *(unsigned*)(offset + (unsigned long long)self->Shapes);
            Wr(out, &v, 4);
            v.u = *(unsigned*)&((Struct_140e67740_Shapes*)((char*)self->Shapes + offset))->unk04;
            result = Wr(out, &v, 4);
            offset += 0x14;
            --ebx;
        } while (ebx);
    }
    return result;
}
