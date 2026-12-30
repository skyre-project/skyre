// name: GEdgeAA::addVertex  // src: GUESS (confidence: medium) (looks for a vertex of the same place and flags and adds a new one when there is none; returns its number)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e9aea0: chunked 12-byte entry lookup/insert (float pair key + flags), returns index

#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
// Struct_140e9aea0_a3_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e9aea0_a3_el {
    unsigned char _pad_0[0x8];
    unsigned int styleFlags;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e9aea0_a4_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e9aea0_a4_el {
    unsigned char _pad_0[0x8];
    unsigned int styleFlags;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e9aea0_newVertexPage: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e9aea0_newVertexPage {
    unsigned long long position;           // 00  src: GUESS (medium)
    unsigned int styleFlags;                 // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e9aea0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9aea0_e {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    unsigned int styleFlags;                 // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9aea0_e) == 0xC, "Struct_140e9aea0_e layout");
}

namespace {
// Struct_140e9aea0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9aea0_p {
    unsigned char _pad_0[0x8];
    unsigned long long pageCount;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* chunks;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e9aea0_p) == 0x20, "Struct_140e9aea0_p layout");
}
extern "C" void GArrayPagedBase_allocatePage_9ae00(void* a, unsigned long long b);  // 140e9ae00

extern "C" unsigned int sub_140e9aea0(unsigned int* object /* src: GUESS (low) */, unsigned int vertex /* src: GUESS (low) */, unsigned int next /* src: GUESS (low) */, unsigned int afterNext /* src: GUESS (low) */) {
    Struct_140e9aea0_p* p = (Struct_140e9aea0_p*)object;
    char** chunks = (char**)p->chunks;
    char* vertexPage = chunks[vertex >> 8];
    unsigned int vertexFlags = *(unsigned int*)(vertexPage + 12 * (unsigned long long)(unsigned char)vertex + 8);
    if ((int)vertexFlags >= 0)
        return vertex;
    unsigned int styleFlags = ((Struct_140e9aea0_a3_el*)(chunks[next >> 8]))[(unsigned long long)(unsigned char)next].styleFlags;
    if ((int)styleFlags < 0)
        styleFlags = ((Struct_140e9aea0_a4_el*)(chunks[afterNext >> 8]))[(unsigned long long)(unsigned char)afterNext].styleFlags;
    unsigned int styleId = styleFlags & 0xFFFFFF;
    if ((vertexFlags & 0xFFFFFF) == styleId)
        return vertex;
    if ((vertexFlags & 0x8000000) == 0) {
        *(unsigned int*)(vertexPage + 12 * (unsigned long long)(unsigned char)vertex + 8) = styleId | (vertexFlags & 0xFF000000) | 0x18000000;
        return vertex;
    }
    unsigned long long vertexPosition = *(unsigned long long*)(vertexPage + 12 * (unsigned long long)(unsigned char)vertex);
    unsigned int result = *object;
    unsigned int remaining = result;
    unsigned int stripStart = object[0x3C];
    if (remaining > stripStart) {
        for (;;) {
            unsigned int previousIndex = remaining - 1;
            char* previousPage = chunks[previousIndex >> 8];
            Struct_140e9aea0_e* e = &((Struct_140e9aea0_e*)previousPage)[(unsigned long long)(unsigned char)previousIndex];
            float f0 = *(float*)&vertexPosition;
            float f1 = *((float*)&vertexPosition + 1);
            if ((e->styleFlags & 0xFFFFFF) == styleId && e->x == f0 && e->y == f1) {
                if ((int)(remaining - 1) >= 0)
                    return remaining - 1;
                break;
            }
            --remaining;
            if (previousIndex <= stripStart)
                break;
        }
    }
    unsigned long long vertexCount = *(unsigned long long*)object;
    unsigned int newFlags = styleId | (vertexFlags & 0xFF000000) | 0x10000000;
    unsigned long long pageIndex = vertexCount >> 8;
    if (pageIndex >= p->pageCount) {
        GArrayPagedBase_allocatePage_9ae00(object, pageIndex);
        vertexCount = *(unsigned long long*)object;
    }
    unsigned long long wordOffset = 3 * (unsigned long long)(unsigned char)vertexCount;
    char* newVertexPage = ((char**)p->chunks)[pageIndex];
    ((Struct_140e9aea0_newVertexPage*)(&((unsigned int*)newVertexPage)[wordOffset]))->position = vertexPosition;
    ((Struct_140e9aea0_newVertexPage*)(&((unsigned int*)newVertexPage)[wordOffset]))->styleFlags = newFlags;
    ++*(unsigned long long*)object;
    return result;
}
