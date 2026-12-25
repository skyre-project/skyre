// name: DirectX::CaptureTexture  // src: FO4_PDB (?CaptureTexture@DirectX@@YAJPEAUID3D11Device@@PEAUID3D11DeviceContext@@PEAUID3D11Resource@@AEAVScratchImage@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 10.4)
// sub_141029fd0: captures a D3D11 texture resource (1D/2D/3D) into a staging texture and ScratchImage
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141029fd0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141029fd0_vtbl {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141029fd0_vtbl) == 0x58, "Struct_141029fd0_vtbl layout");
}

// Opaque_141029fd0_outImage: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141029fd0_outImage;

extern "C" int DirectX_ScratchImage_Initialize(void* self, void* req);  // 141020b60
extern "C" void DirectX_ScratchImage_Release(long long* p);  // 141021860
extern "C" int DirectX_Capture(void* ctx, void* res, void* meta, long long* img);  // 14102a700

extern "C" char DAT_141a76770[];
extern "C" char DAT_141a74388[];
extern "C" char DAT_141a76780[];

namespace {

struct ComObj {
    Struct_141029fd0_vtbl* vtbl;
};

struct ComGuard {
    ComObj* p;
    __forceinline ComGuard() : p(nullptr) {}
    __forceinline ~ComGuard() {
        if (p) {
            (*(void (**)(ComObj*))((char*)p->vtbl + 0x10))(p);
            p = nullptr;
        }
    }
};

struct Desc1D {
    uint32_t Width;
    uint32_t MipLevels;
    uint32_t ArraySize;
    uint32_t Format;
    uint32_t Usage;
    uint32_t BindFlags;
    uint32_t CPUAccessFlags;
    uint32_t MiscFlags;
};

struct Desc2D {
    uint32_t Width;
    uint32_t Height;
    uint32_t MipLevels;
    uint32_t ArraySize;
    uint32_t Format;
    uint32_t SampleDescCount;
    uint32_t SampleDescQuality;
    uint32_t Usage;
    uint32_t BindFlags;
    uint32_t CPUAccessFlags;
    uint32_t MiscFlags;
};

struct Desc3D {
    uint32_t Width;
    uint32_t Height;
    uint32_t Depth;
    uint32_t MipLevels;
    uint32_t Format;
    uint32_t Usage;
    uint32_t BindFlags;
    uint32_t CPUAccessFlags;
    uint32_t MiscFlags;
};

struct TexMetadata {
    uint64_t width;
    uint64_t height;
    uint64_t depth;
    uint64_t arraySize;
    uint64_t mipLevels;
    uint32_t miscFlags;
    uint32_t format;
    uint32_t dimension;
};

}  // namespace

extern "C" int sub_141029fd0(void* device /* src: GUESS (high) */,
                             void* context /* src: GUESS (high) */,
                             void** srcResource /* src: GUESS (high) */,
                             Opaque_141029fd0_outImage* outImage /* src: GUESS (high) */) {
    if (!device || !context || !srcResource)
        return 0x80070057;

    int dim = 0;
    (*(void (**)(void*, int*))((char*)*srcResource + 0x38))(srcResource, &dim);

    int hr;
    switch (dim) {
    case 2: {
        ComGuard tex;
        hr = (*(int (**)(void*, void*, ComObj**))((char*)*srcResource + 0x00))(srcResource, Table_DirectX_CaptureTexture_2, &tex.p);
        if (hr >= 0) {
            Desc1D desc;
            (*(void (**)(ComObj*, Desc1D*))(tex.p->vtbl)->unk50)(tex.p, &desc);
            desc.Usage = 3;
            desc.BindFlags = 0;
            desc.CPUAccessFlags = 0x20000;
            desc.MiscFlags = 0;

            ComGuard staging;
            hr = (*(int (**)(void*, Desc1D*, void*, ComObj**))(*(char**)device + 0x20))(device, &desc, nullptr, &staging.p);
            if (hr >= 0) {
                (*(void (**)(void*, ComObj*, void*))(*(char**)context + 0x178))(context, staging.p, srcResource);

                TexMetadata m;
                m.width = desc.Width;
                m.height = 1;
                m.depth = 1;
                m.arraySize = desc.ArraySize;
                m.mipLevels = desc.MipLevels;
                m.miscFlags = 0;
                m.format = desc.Format;
                m.dimension = 2;

                hr = DirectX_ScratchImage_Initialize(outImage, &m);
                if (hr >= 0) {
                    hr = DirectX_Capture(context, staging.p, &m, (long long*)outImage);
                }
            }
        }
        break;
    }

    case 3: {
        ComGuard tex;
        hr = (*(int (**)(void*, void*, ComObj**))((char*)*srcResource + 0x00))(srcResource, Table_DirectX_CaptureTexture, &tex.p);
        if (hr >= 0) {
            Desc2D desc;
            (*(void (**)(ComObj*, Desc2D*))(tex.p->vtbl)->unk50)(tex.p, &desc);

            ComGuard staging;
            if (desc.SampleDescCount > 1) {
                // multisampled source: resolve into a single-sample temp first
                desc.SampleDescCount = 1;
                desc.SampleDescQuality = 0;

                ComGuard temp;
                hr = (*(int (**)(void*, Desc2D*, void*, ComObj**))(*(char**)device + 0x28))(device, &desc, nullptr, &temp.p);
                if (hr < 0)
                    break;

                for (uint32_t item = 0; item < desc.ArraySize; ++item) {
                    for (uint32_t level = 0; level < desc.MipLevels; ++level) {
                        uint32_t sub = item * desc.MipLevels + level;
                        (*(void (**)(void*, ComObj*, uint32_t, void*, uint32_t, uint32_t))(*(char**)context + 0x1C8))(
                            context, temp.p, sub, srcResource, sub, desc.Format);
                    }
                }

                desc.BindFlags = 0;
                desc.MiscFlags &= 4;
                desc.CPUAccessFlags = 0x20000;
                desc.Usage = 3;

                hr = (*(int (**)(void*, Desc2D*, void*, ComObj**))(*(char**)device + 0x28))(device, &desc, nullptr, &staging.p);
                if (hr < 0)
                    break;

                (*(void (**)(void*, ComObj*, ComObj*))(*(char**)context + 0x178))(context, staging.p, temp.p);
            } else {
                desc.BindFlags = 0;
                desc.MiscFlags &= 4;
                desc.CPUAccessFlags = 0x20000;
                desc.Usage = 3;

                hr = (*(int (**)(void*, Desc2D*, void*, ComObj**))(*(char**)device + 0x28))(device, &desc, nullptr, &staging.p);
                if (hr < 0)
                    break;

                (*(void (**)(void*, ComObj*, void*))(*(char**)context + 0x178))(context, staging.p, srcResource);
            }

            TexMetadata m;
            m.width = desc.Width;
            m.height = desc.Height;
            m.depth = 1;
            m.arraySize = desc.ArraySize;
            m.mipLevels = desc.MipLevels;
            m.miscFlags = (desc.MiscFlags & 4) ? 4 : 0;
            m.format = desc.Format;
            m.dimension = 3;

            hr = DirectX_ScratchImage_Initialize(outImage, &m);
            if (hr >= 0) {
                hr = DirectX_Capture(context, staging.p, &m, (long long*)outImage);
            }
        }
        break;
    }

    case 4: {
        ComGuard tex;
        hr = (*(int (**)(void*, void*, ComObj**))((char*)*srcResource + 0x00))(srcResource, Table_DirectX_CaptureTexture_3, &tex.p);
        if (hr >= 0) {
            Desc3D desc;
            (*(void (**)(ComObj*, Desc3D*))(tex.p->vtbl)->unk50)(tex.p, &desc);
            desc.Usage = 3;
            desc.BindFlags = 0;
            desc.CPUAccessFlags = 0x20000;
            desc.MiscFlags = 0;

            ComGuard staging;
            hr = (*(int (**)(void*, Desc3D*, void*, ComObj**))(*(char**)device + 0x30))(device, &desc, nullptr, &staging.p);
            if (hr >= 0) {
                (*(void (**)(void*, ComObj*, void*))(*(char**)context + 0x178))(context, staging.p, srcResource);

                TexMetadata m;
                m.width = desc.Width;
                m.height = desc.Height;
                m.depth = desc.Depth;
                m.arraySize = 1;
                m.mipLevels = desc.MipLevels;
                m.miscFlags = 0;
                m.format = desc.Format;
                m.dimension = 4;

                hr = DirectX_ScratchImage_Initialize(outImage, &m);
                if (hr >= 0) {
                    hr = DirectX_Capture(context, staging.p, &m, (long long*)outImage);
                }
            }
        }
        break;
    }

    default:
        DirectX_ScratchImage_Release((long long*)outImage);
        return 0x80004005;
    }

    if (hr < 0) {
        DirectX_ScratchImage_Release((long long*)outImage);
        return hr;
    }
    return 0;
}
