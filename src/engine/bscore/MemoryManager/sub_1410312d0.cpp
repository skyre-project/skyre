// name: DirectX_LoadTextureResource  // src: GUESS (confidence: low) (HRESULT-returning device chain vtable +0xa0 submit, +0x40/+0x38 config, flag mode bits, and a Direct)
// sub_1410312d0: obtain interface via sub_141020aa0, run vtable query/submit chain, release refs, return HRESULT.

// Opaque_1410312d0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410312d0_key;

namespace {
// Struct_1410312d0_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410312d0_info {
    unsigned char _pad_0[0x18];
    unsigned int rowPitch;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned int slicePitch;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    long long pixels;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410312d0_info) == 0x30, "Struct_1410312d0_info layout");
}

namespace {
// Struct_1410312d0_params: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410312d0_params {
    unsigned int width;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned int height;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    unsigned int rowPitch;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned int slicePitch;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* pixels;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410312d0_params) == 0x30, "Struct_1410312d0_params layout");
}
extern "C" void* DirectX_GetWIC();  // 141020aa0

extern "C" int sub_1410312d0(Struct_1410312d0_params* params /* src: GUESS (low) */, Opaque_1410312d0_key* key /* src: GUESS (low) */, void* outName /* src: GUESS (low) */, int flags /* src: GUESS (medium) */, float scale /* src: GUESS (low) */, Struct_1410312d0_info* info /* src: GUESS (low) */) {
    void* iface = DirectX_GetWIC();  // src: GUESS (medium)
    void* ifaceCopy = iface;  // src: GUESS (medium)
    int hr;  // src: GUESS (medium)
    int found;  // src: GUESS (medium)
    void* query;  // src: GUESS (medium)
    void* submitted[2];  // src: GUESS (medium)
    // No interface available: return E_POINTER.
    if (!iface)
        return 0x80004002;
    query = 0;
    // Query the secondary interface used for lookup and configuration.
    hr = (*(int (**)(void*, void**))(*(char**)iface + 0x50))(iface, &query);
    if (hr >= 0) {
        found = 0;
        // Look up the key; the submit path only runs if a match was found.
        if ((*(int (**)(void*, void*, void*, int*))(*(char**)query + 0x48))(query, key, outName, &found) >= 0 && found) {
            submitted[0] = 0;
            hr = (*(int (**)(void*, unsigned int, unsigned int, void*, unsigned int, unsigned int, void*, void**))(*(char**)ifaceCopy + 0xa0))(
                ifaceCopy, params->width, params->height, key, params->rowPitch, params->slicePitch, params->pixels, submitted);
            if (hr >= 0) {
                // Map the flag's mode bits to a value for the next call.
                int modeBits = flags & 0xF0000;  // src: GUESS (medium)
                long long modeValue;  // src: GUESS (medium)
                if (modeBits == 0x10000) {
                    modeValue = 1;
                } else {
                    modeValue = 8;
                    if (modeBits != 0x20000)
                        modeValue = 0;
                }
                // Apply the mode and scale to the submitted resource.
                hr = (*(int (**)(void*, void*, void*, long long, void*, double, int))(*(char**)query + 0x40))(
                    query, submitted[0], outName, modeValue, nullptr, scale, 0);
                if (hr >= 0) {
                    // Finalize using values read from info.
                    hr = (*(int (**)(void*, int, unsigned int, unsigned int, long long))(*(char**)query + 0x38))(
                        query, 0, info->rowPitch, info->slicePitch,
                        info->pixels);
                    if (hr >= 0)
                        hr = 0;
                }
            }
            // Release the submitted object if one was returned.
            if (submitted[0]) {
                (*(void (**)(void*))(*(char**)submitted[0] + 0x10))(submitted[0]);
                submitted[0] = 0;
            }
        } else {
            hr = 0x8000FFFF;
        }
    }
    // Release the query interface.
    if (query)
        (*(void (**)(void*))(*(char**)query + 0x10))(query);
    return hr;  // src: GUESS (low)
}
