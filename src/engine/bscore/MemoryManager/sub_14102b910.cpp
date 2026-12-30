// name: BSGraphics::Renderer::InitRenderPassTable  // src: GUESS (confidence: low) (fills a 6x5 record table, dispatches vfunc+0xB8 on a global's sub-object, called from Renderer::Init)
// Table-driven init: per (v0,i) fills a 0x34-byte record and dispatches vfunc+0xB8 on the global's +0x38 object.
#include "d3d11_slots.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_g_BSGraphics_ReleaseStateObjects_data_4_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_g_BSGraphics_ReleaseStateObjects_data_4_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_14102b910_DAT_143330188: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14102b910_DAT_143330188 {
    unsigned char _pad_0[0x38];
    char* device;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14102b910_DAT_143330188) == 0x40, "Struct_14102b910_DAT_143330188 layout");
}

extern "C" void* DAT_143330188;
extern "C" char DAT_143331990[];
extern "C" float DAT_1417f4248;

#pragma pack(push, 1)
namespace {
struct DispatchRec {
    int typeId;  // src: GUESS (low) per-inner-index type tag
    int shapeA;  // src: GUESS (low) set from outer table
    int shapeB;  // src: GUESS (low) set from outer table
    int shapeC;  // src: GUESS (low) set from outer table
    int reserved0;  // src: GUESS (low) always 0
    int flags;  // src: GUESS (low) 1 or 0x10 per inner index
    long long mask;  // src: GUESS (low) always 1
    int reserved1;  // src: GUESS (low) always 0
    long long reserved2;  // src: GUESS (low) always 0
    float radius;  // src: GUESS (low) loaded from DAT_1417f4248
    int maxRange;  // src: GUESS (medium) FLT_MAX bits or 0 (float value stored as int)
};
}
#pragma pack(pop)

extern "C" long long sub_14102b910(void) {
    DispatchRec rec;  // src: GUESS (medium) per-call record passed to the dispatch
    unsigned int outerIdx = 0;  // src: GUESS (high) outer loop counter
    long long lastResult = 0;  // src: GUESS (medium) return value of last dispatch
    rec.radius = kFloat_NegMax;
    rec.reserved0 = 0;
    rec.mask = 1;
    rec.reserved2 = 0;
    rec.reserved1 = 0;
    rec.maxRange = 0x7F7FFFFF;
    do {
        switch (outerIdx) {
        case 0u:
            rec.shapeA = 3;
            rec.shapeB = 3;
            rec.shapeC = 3;
            break;
        case 1u:
            rec.shapeA = 3;
            rec.shapeB = 1;
            rec.shapeC = 3;
            break;
        case 2u:
            rec.shapeA = 1;
            rec.shapeB = 3;
            rec.shapeC = 3;
            break;
        case 3u:
            rec.shapeA = 1;
            rec.shapeB = 1;
            rec.shapeC = 1;
            break;
        case 4u:
            rec.shapeA = 4;
            rec.shapeB = 4;
            rec.shapeC = 4;
            break;
        case 5u:
            rec.shapeA = 2;
            rec.shapeB = 2;
            rec.shapeC = 2;
            break;
        default:
            if (IsDebuggerPresent() == 1)
                DebugBreak();
            break;
        }
        for (unsigned int innerIdx = 0; innerIdx < 5; ++innerIdx) {  // src: GUESS (high) inner loop counter
            switch (innerIdx) {
            case 0u:
                rec.typeId = 0;
                rec.maxRange = 0;
                rec.flags = 1;
                break;
            case 1u:
                rec.typeId = 0x14;
                rec.maxRange = 0;
                rec.flags = 1;
                break;
            case 2u:
                rec.typeId = 0x15;
                rec.maxRange = 0x7F7FFFFF;
                rec.flags = 1;
                break;
            case 3u:
                rec.typeId = 0x55;
                rec.flags = 0x10;
                rec.maxRange = 0x7F7FFFFF;
                break;
            case 4u:
                rec.typeId = 0x94;
                rec.flags = 0x10;
                rec.maxRange = 0x7F7FFFFF;
                *(int*)&rec.mask = 2;  // writes only the low dword of mask (4-byte store)
                break;
            default:
                if (IsDebuggerPresent() == 1)
                    DebugBreak();
                break;
            }
            {
                char* obj = ((Struct_14102b910_DAT_143330188*)BSGraphics_pData)->device;  // src: GUESS (medium) dispatch target object
                lastResult = ((long long (*)(void*, void*, void*))(*(ID3D11Device_vtbl**)obj)->CreateSamplerState)(obj, &rec, (char*)ARRAY_ELEMENT(Struct_g_BSGraphics_ReleaseStateObjects_data_4_el, g_BSGraphics_ReleaseStateObjects_data_4, (outerIdx * 5 + innerIdx)));
            }
        }
        ++outerIdx;
    } while (outerIdx < 6);
    return lastResult;  // src: GUESS (low)
}
