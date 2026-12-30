// name: GRendererD3D1xImpl::CreateFixedResources  // src: GUESS (confidence: medium) (creates vertex and pixel shaders, layouts, constant buffers, blend, depth and sampler states; 0 when one fails)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14118c300: creates the renderer's fixed D3D11 resources through the device at a1+0x490: the
// precompiled vertex / pixel shaders (tables of {bytecode, length} per slot, created only when the blob exists and
// the output slot is still empty), two constant buffers (+0x1B8, +0x3B0), 14 blend states (+0x3E0.., +0x420..),
// 5 depth-stencil states (+0x468..+0x488) and 4 sampler states (+0x3B8..+0x3D0). Returns 1 when every call
// succeeded; otherwise releases what was built (sub_14118ec60) and returns 0.

namespace {
// Struct_14118c300_a1_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14118c300_a1_h {
    unsigned char _pad_0[0xE8];
    unsigned char inputLayouts[0x8];  // E8  src: GUESS (medium)
};
}

namespace {
// Struct_DEV_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_DEV_a1 {
    unsigned char _pad_0[0x490];
    char* unk490;  // 490
};
}

namespace {
// Struct_14118c300_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14118c300_a1_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_14118c300_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14118c300_a1 {
    unsigned char _pad_0[0x110];
    unsigned char filterInputLayout[0x8];  // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14118c300_a1) == 0x118, "Struct_14118c300_a1 layout");
}
typedef unsigned long long Q;

extern "C" {
void BSScaleformRenderer_ReleaseResources(void* a1);

extern Q DAT_1433407c0[];  // vertex-shader blob presence flags
extern int DAT_141aafab4[];
extern Q DAT_141aafa48[];  // vertex-shader byte lengths
extern Q DAT_1420d3658[];  // vertex-shader byte code pointers
extern Q DAT_1420d35f0[];  // {ptr, len} entries (16 bytes each)
extern Q DAT_143340820[];
extern Q DAT_1420d36c8[];
extern Q DAT_141aafae8[];
extern Q DAT_1433406d0[];
extern Q DAT_141aafaa0[];
extern Q DAT_1420d36b0[];
extern Q DAT_1420d3640[];  // {ptr, len}
extern Q DAT_1433406e0[];
extern Q DAT_1420d31d0[];
extern Q DAT_141aafb80[];
extern char DAT_141a9cf58[];  // blend state descriptors, 0x108 bytes each
extern char DAT_141a9d798[];
}

#define DEV (((Struct_DEV_a1*)a1)->unk490)
#define VT(slot) (*(Q*)(*(Q*)DEV + (slot)))
typedef unsigned (*Fn5)(void*, Q, Q, Q, void*);  // slot 0x60 / 0x78
typedef unsigned (*Fn6)(void*, Q, unsigned, Q, Q, void*);  // slot 0x58
typedef unsigned (*Fn4)(void*, void*, Q, void*);  // slot 0x18
typedef unsigned (*Fn3)(void*, void*, void*);  // slots 0xA0 / 0xA8 / 0xB8

extern "C" char sub_14118c300(char* a1) {
    char vertexShadersReady = 1;
    int* cursor = DAT_141aafab4;
    Q* srcCursor = (Q*)(a1 + 0x150);
    unsigned index = 1;
    Q codeSize, shaderCode;
    Q* vertexShaderSlot;
    while (1) {
        if (!DAT_1433407c0[index - 1]) goto L9;
        {
            long long layoutIndex = 2LL * *cursor;
            vertexShaderSlot = (Q*)&((Struct_14118c300_a1_el*)((Struct_14118c300_a1_h*)a1)->inputLayouts)[*cursor];
            if (*srcCursor) goto L9;
            unsigned idx = index - 1;
            shaderCode = DAT_141aafa48[idx];
            codeSize = DAT_1420d3658[idx];
            if (((Fn5)VT(0x60))(DEV, codeSize, shaderCode, 0, srcCursor)) break;
            if (*vertexShaderSlot) goto L9;
            if (((Fn6)VT(0x58))(DEV, DAT_1420d35f0[layoutIndex], ((unsigned*)DAT_1420d35f0)[2 * layoutIndex + 2], codeSize, shaderCode, vertexShaderSlot))
                break;
        }
    L9:
        ++index;
        ++cursor;
        ++srcCursor;
        if (index >= 0xC) goto L12;
    }
    vertexShadersReady = 0;
L12: {
    unsigned innerIndex = 1;
    Q* pixelShaderSlot = (Q*)(a1 + 0x248);
    while (!DAT_143340820[innerIndex - 1] || *pixelShaderSlot ||
           !((Fn5)VT(0x78))(DEV, DAT_1420d36c8[innerIndex - 1], DAT_141aafae8[innerIndex - 1], 0, pixelShaderSlot)) {
        ++innerIndex;
        ++pixelShaderSlot;
        if (innerIndex >= 0x13) goto L19;
    }
    vertexShadersReady = 0;
}
L19:
    char shadersReady;
    {
        unsigned innerIndex = 0;
        Q* filterShaderSlot = (Q*)(a1 + 0x1A8);
        for (;;) {
            if (DAT_1433406d0[innerIndex] && !*filterShaderSlot) {
                Q filterCodeSize = DAT_141aafaa0[innerIndex];
                Q filterCode = DAT_1420d36b0[innerIndex];
                if (!((Fn5)VT(0x60))(DEV, filterCode, filterCodeSize, 0, filterShaderSlot) &&
                    (*(Q*)((Struct_14118c300_a1*)a1)->filterInputLayout ||
                     !((Fn6)VT(0x58))(DEV, DAT_1420d3640[0], ((unsigned*)DAT_1420d3640)[2], filterCode, filterCodeSize, a1 + 0x110))) {
                    // fall to the next slot
                } else {
                    shadersReady = 0;
                    goto L28;
                }
            }
            ++innerIndex;
            ++filterShaderSlot;
            if (innerIndex >= 2) {
                shadersReady = vertexShadersReady;
                goto L28;
            }
        }
    }
L28: {
    unsigned innerIndex = 0;
    Q* filterPixelSlot = (Q*)(a1 + 0x2D8);
    while (!DAT_1433406e0[innerIndex] || *filterPixelSlot ||
           !((Fn5)VT(0x78))(DEV, DAT_1420d31d0[innerIndex], DAT_141aafb80[innerIndex], 0, filterPixelSlot)) {
        ++innerIndex;
        ++filterPixelSlot;
        if (innerIndex >= 0x1B) goto L36;
    }
    shadersReady = 0;
}
L36:
    unsigned bd[6];
    bd[2] = 4;
    bd[3] = 0;
    bd[4] = 0;
    bd[5] = 0;
    bd[1] = 0;
    bd[0] = 0x80;
    unsigned vertexBufferResult = ((Fn4)VT(0x18))(DEV, bd, 0, a1 + 0x1B8);
    bd[0] = 0x80;
    int savedVertexResult = vertexBufferResult;
    unsigned pixelBufferResult = ((Fn4)VT(0x18))(DEV, bd, 0, a1 + 0x3B0);
    long long slotOffset = 8;
    long long remaining = 7;
    long long descriptorOffset = 0;
    char vertexBufferReady = 0;
    if (!savedVertexResult) vertexBufferReady = shadersReady;
    char buffersReady = vertexBufferReady & (pixelBufferResult == 0);
    do {
        unsigned firstBlendResult = ((Fn3)VT(0xA0))(DEV, &DAT_141a9cf58[descriptorOffset], a1 + slotOffset + 0x3D8);
        unsigned secondBlendResult = ((Fn3)VT(0xA0))(DEV, &DAT_141a9d798[descriptorOffset], a1 + slotOffset + 0x418);
        char firstBlendReady = 0;
        if (!firstBlendResult) firstBlendReady = buffersReady;
        slotOffset += 8;
        descriptorOffset += 0x108;
        buffersReady = firstBlendReady & (secondBlendResult == 0);
        --remaining;
    } while (remaining);

    // depth-stencil descriptor (D3D11_DEPTH_STENCIL_DESC)
    int ds[13];
    ds[0] = 0;
    ds[1] = 0;
    ds[2] = 8;
    ds[3] = 0;
    ds[4] = 0;
    ds[10] = 1;
    ds[6] = 1;
    ds[9] = 1;
    ds[5] = 1;
    ds[11] = 1;
    ds[7] = 1;
    ds[12] = 8;
    ds[8] = 8;
    unsigned disabledDepthResult = ((Fn3)VT(0xA8))(DEV, ds, a1 + 0x468);
    ds[3] = 1;
    ((unsigned short*)&ds[4])[0] = 0xFFFF;
    ds[11] = 3;
    ds[7] = 3;
    ds[12] = 8;
    ds[8] = 8;
    unsigned firstDepthResult = ((Fn3)VT(0xA8))(DEV, ds, a1 + 0x470);
    ((unsigned short*)&ds[4])[0] = 0xFFFF;
    ds[11] = 7;
    ds[7] = 7;
    ds[12] = 3;
    ds[8] = 3;
    char disabledDepthReady = 0;
    if (!disabledDepthResult) disabledDepthReady = buffersReady;
    char firstDepthReady = disabledDepthReady & (firstDepthResult == 0);
    unsigned secondDepthResult = ((Fn3)VT(0xA8))(DEV, ds, a1 + 0x478);
    ds[11] = 8;
    ds[7] = 8;
    ds[12] = 3;
    char secondDepthReady = (secondDepthResult == 0) & firstDepthReady;
    ds[8] = 3;
    unsigned thirdDepthResult = ((Fn3)VT(0xA8))(DEV, ds, a1 + 0x480);
    ((unsigned char*)&ds[4])[1] = 0;
    ds[11] = 1;
    ds[7] = 1;
    char thirdDepthReady = (thirdDepthResult == 0) & secondDepthReady;
    ds[12] = 3;
    ds[8] = 3;
    unsigned fourthDepthResult = ((Fn3)VT(0xA8))(DEV, ds, a1 + 0x488);

    // sampler descriptor (D3D11_SAMPLER_DESC)
    int sd[13];
    sd[5] = 0;
    sd[6] = 8;
    sd[7] = sd[8] = sd[9] = sd[10] = 0;
    sd[0] = 0;
    char fourthDepthReady = (fourthDepthResult == 0) & thirdDepthReady;
    sd[4] = 0xBF000000;
    sd[11] = sd[12] = 0;
    sd[3] = 1;
    sd[2] = 1;
    sd[1] = 1;
    unsigned firstSamplerResult = ((Fn3)VT(0xB8))(DEV, sd, a1 + 0x3B8);
    sd[0] = 0x15;
    sd[3] = 1;
    sd[2] = 1;
    char firstSamplerReady = (firstSamplerResult == 0) & fourthDepthReady;
    sd[1] = 1;
    unsigned secondSamplerResult = ((Fn3)VT(0xB8))(DEV, sd, a1 + 0x3C0);
    sd[0] = 0;
    sd[3] = 3;
    sd[2] = 3;
    char secondSamplerReady = (secondSamplerResult == 0) & firstSamplerReady;
    sd[1] = 3;
    unsigned thirdSamplerResult = ((Fn3)VT(0xB8))(DEV, sd, a1 + 0x3C8);
    sd[0] = 0x15;
    sd[3] = 3;
    sd[2] = 3;
    sd[1] = 3;
    if (((((Fn3)VT(0xB8))(DEV, sd, a1 + 0x3D0) == 0) & (thirdSamplerResult == 0) & secondSamplerReady) != 0) return 1;
    BSScaleformRenderer_ReleaseResources(a1);
    return 0;
}
