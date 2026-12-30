// name: CreateTextureWithSRV  // src: GUESS (confidence: medium) (D3D11 CreateTexture1D/2D/3D then CreateShaderResourceView)
#include "public_slots.h"
#include "d3d11_slots.h"
#include "skd_ints.h"

namespace {
// Struct_14101f230_holder: the fields this code uses; src: SHAPE (12 accesses, class not known)
struct Struct_14101f230_holder {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* shaderView;                        // 10  src: GUESS (medium)
    void* unk18;                        // 18
    void* unk20;                        // 20
};
}

namespace {
// Struct_14101f230_vtable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14101f230_vtable {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14101f230_vtable) == 0x38, "Struct_14101f230_vtable layout");
}

namespace {
// Struct_14101f230_outHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14101f230_outHolder {
    void* texture;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14101f230_outHolder) == 0x8, "Struct_14101f230_outHolder layout");
}

// sub_14101f230: create a D3D11 texture (1D/2D/3D by dimension = 2/3/4) from the caller's initial data plus a matching
// shader-resource view. The device is device (vtable +0x20/+0x28/+0x30 = CreateTexture1D/2D/3D, +0x38 =
// CreateShaderResourceView). On success *outHolder receives a 0x28-byte holder {texture, ..., srv at +0x10}; on SRV failure
// the texture is released. Returns an HRESULT (E_POINTER when device/initData is null, E_FAIL for another dimension).
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0

typedef int(__fastcall* CreateTexFn)(void* dev, const void* desc, const void* init, void** out);
typedef int(__fastcall* CreateSrvFn)(void* dev, void* res, const void* desc, void** out);
typedef void(__fastcall* ReleaseFn)(void* obj);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_14101f230(long long* device /* src: GUESS (high) */,
                             int dimension /* src: GUESS (medium) */,
                             int width /* src: GUESS (medium) */,
                             int height /* src: GUESS (medium) */,
                             int depth /* src: GUESS (medium) */,
                             int mipLevels /* src: GUESS (low) */,
                             u64 arraySize /* src: GUESS (low) */,
                             int format /* src: GUESS (medium) */,
                             unsigned char isArray /* src: GUESS (low) */,
                             s64 initData /* src: GUESS (medium) */,
                             Struct_14101f230_outHolder* outHolder /* src: GUESS (medium) */) {
    if (device) {
        long long initialData = initData;
        if (initData) {
            int hr = 0x80004005;  // src: GUESS (low)
            unsigned texDesc[11];  // src: GUESS (low)
            unsigned srvDesc[6];  // src: GUESS (low)
            void** holder;  // src: GUESS (low)
            void* texture;  // src: GUESS (low)
            void* texturePtr;  // src: GUESS (low)
            unsigned arraySizeOut;  // src: GUESS (low)
            int d = dimension - 2;
            if (d) {
                if (d - 1 == 0) {
                    // 2D
                    texDesc[0] = width;
                    texDesc[1] = height;
                    texDesc[2] = mipLevels;
                    texDesc[3] = arraySize;
                    texDesc[4] = format;
                    *(unsigned long long*)&texDesc[5] = 1;
                    texDesc[7] = 0;
                    *(unsigned long long*)&texDesc[8] = 8;
                    texDesc[10] = 4 * isArray;
                    unsigned long long count = arraySize;
                    int fmt = format;  // src: GUESS (low)
                    holder = (void**)MemoryManager_Allocate_0b9f0(0x28);  // src: GUESS (low)
                    texture = holder;
                    if (holder) {
                        holder[0] = 0;
                        ((Struct_14101f230_holder*)holder)->unk08 = 0;
                        ((Struct_14101f230_holder*)holder)->shaderView = 0;
                        ((Struct_14101f230_holder*)holder)->unk18 = 0;
                        *(unsigned*)&((Struct_14101f230_holder*)holder)->unk20 = 0;
                    } else {
                        holder = 0;
                    }
                    Struct_14101f230_vtable* vtable = (Struct_14101f230_vtable*)*device;
                    texture = 0;
                    hr = ((CreateTexFn)((const ID3D11Device_vtbl*)vtable)->CreateTexture2D)(device, texDesc, (void*)initialData, &texture);  // class: GUESS (confidence: medium) (read, not recorded)
                    *holder = texture;
                    if (hr < 0 || !texture)
                        return hr;  // src: GUESS (low)
                    srvDesc[3] = texDesc[2];
                    srvDesc[2] = 0;
                    *(unsigned long long*)&srvDesc[4] = 0;
                    srvDesc[0] = fmt;
                    if (isArray) {
                        if (count <= 6) {
                            srvDesc[1] = 9;
                        } else {
                            srvDesc[1] = 0xA;
                            srvDesc[5] = count / 6;
                        }
                    } else if (count <= 1) {
                        srvDesc[1] = 4;
                    } else {
                        srvDesc[1] = 5;
                        srvDesc[5] = count;
                    }
                    texturePtr = texture;
                } else {
                    if (d - 1 != 1)
                        return hr;  // src: GUESS (low)
                    // 3D
                    int fmt = format;  // src: GUESS (low)
                    texDesc[2] = depth;
                    texDesc[3] = mipLevels;
                    texDesc[0] = width;
                    texDesc[1] = height;
                    texDesc[4] = format;
                    texDesc[5] = 0;
                    *(unsigned long long*)&texDesc[6] = 8;
                    texDesc[8] = 0;
                    holder = (void**)MemoryManager_Allocate_0b9f0(0x28);  // src: GUESS (low)
                    texture = holder;
                    if (holder) {
                        holder[0] = 0;
                        ((Struct_14101f230_holder*)holder)->unk08 = 0;
                        ((Struct_14101f230_holder*)holder)->shaderView = 0;
                        ((Struct_14101f230_holder*)holder)->unk18 = 0;
                        *(unsigned*)&((Struct_14101f230_holder*)holder)->unk20 = 0;
                    } else {
                        holder = 0;
                    }
                    Struct_14101f230_vtable* vtable = (Struct_14101f230_vtable*)*device;
                    texture = 0;
                    hr = ((CreateTexFn)((const ID3D11Device_vtbl*)vtable)->CreateTexture3D)(device, texDesc, (void*)initialData, &texture);  // class: GUESS (confidence: medium) (read, not recorded)
                    *holder = texture;
                    if (hr < 0)
                        return hr;  // src: GUESS (low)
                    texturePtr = texture;
                    if (!texture)
                        return hr;  // src: GUESS (low)
                    arraySizeOut = texDesc[3];
                    *(unsigned long long*)&srvDesc[1] = 8;
                    *(unsigned long long*)&srvDesc[4] = 0;
                    srvDesc[0] = fmt;
                    srvDesc[3] = arraySizeOut;
                }
            } else {
                // 1D
                unsigned long long count = arraySize;
                int fmt = format;  // src: GUESS (low)
                texDesc[0] = width;
                texDesc[1] = mipLevels;
                texDesc[2] = arraySize;
                texDesc[3] = format;
                texDesc[4] = 0;
                *(unsigned long long*)&texDesc[5] = 8;
                texDesc[7] = 0;
                holder = (void**)MemoryManager_Allocate_0b9f0(0x28);  // src: GUESS (low)
                texture = holder;
                if (holder) {
                    holder[0] = 0;
                    ((Struct_14101f230_holder*)holder)->unk08 = 0;
                    ((Struct_14101f230_holder*)holder)->shaderView = 0;
                    ((Struct_14101f230_holder*)holder)->unk18 = 0;
                    *(unsigned*)&((Struct_14101f230_holder*)holder)->unk20 = 0;
                } else {
                    holder = 0;
                }
                Struct_14101f230_vtable* vtable = (Struct_14101f230_vtable*)*device;
                texture = 0;
                hr = ((CreateTexFn)((const ID3D11Device_vtbl*)vtable)->CreateTexture1D)(device, texDesc, (void*)initialData, &texture);  // class: GUESS (confidence: medium) (read, not recorded)
                *holder = texture;
                if (hr < 0)
                    return hr;  // src: GUESS (low)
                texturePtr = texture;
                if (!texture)
                    return hr;  // src: GUESS (low)
                arraySizeOut = texDesc[1];
                srvDesc[2] = 0;
                *(unsigned long long*)&srvDesc[4] = 0;
                srvDesc[0] = fmt;
                if (count <= 1) {
                    srvDesc[1] = 2;
                } else {
                    srvDesc[1] = 3;
                    srvDesc[5] = count;
                }
                srvDesc[3] = arraySizeOut;
            }
            hr = ((int (*)(void*, void*, const void*, void**))(*(ID3D11Device_vtbl**)device)->CreateShaderResourceView)(device, texturePtr, srvDesc, holder + 2);  // class: GUESS (confidence: medium) (read, not recorded)
            if (hr >= 0)
                outHolder->texture = holder;
            else
                ((void (*)(void*))(*(IUnknown_vtbl**)(*holder))->Release)(*holder);  // class: GUESS (confidence: medium) (read, not recorded)
            return hr;  // src: GUESS (low)
        }
    }
    return 0x80004003;
}
