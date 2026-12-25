// name: BSGraphics::CreateShaderCache  // src: FO4_PDB (?CreateShaderCache@BSGraphics@@YAXPEBDIPEAVPixelShader@1@PEAUID3D10Blob@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.4, gap 10.2)
// Writes a shader cache file Data/ShaderCache/<name><hex>.psc from a shader-cache record (header, strided bytes, vcall blob).
#include <stddef.h>
#include <windows.h>

namespace {
// Struct_141013540_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141013540_record {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x30];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141013540_record) == 0x48, "Struct_141013540_record layout");
}

// Opaque_141013540_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141013540_payload;

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990

extern "C" int sub_141013540(const char* name /* src: GUESS (high) */, int hexId /* src: GUESS (high) */, Struct_141013540_record* record /* src: GUESS (medium) */, __int64 source /* src: GUESS (medium) */) {
    char fileName[272];  // src: GUESS (high)
    crt_sprintf_s_18990(fileName, 0x104, "Data/ShaderCache/%s%X.psc", name, hexId);
    HANDLE file = CreateFileA(fileName, 0x40000000, 0, nullptr, 2, 0x80, nullptr);  // src: GUESS (high)
    if (file != (HANDLE)0xFFFFFFFFFFFFFFFFLL) {  // not INVALID_HANDLE_VALUE
        DWORD payloadSize = (*(DWORD(**)(__int64))(*(char**)source + 0x20))(source);  // src: GUESS (medium)
        DWORD written;  // src: GUESS (high)
        WriteFile(file, &payloadSize, 4, &written, nullptr);
        WriteFile(file, record, 4, &written, nullptr);
        WriteFile(file, &record->unk40, 0x40, &written, nullptr);
        // Three single bytes sampled at a 0x10 stride from the record.
        unsigned char* cursor = (unsigned char*)&record->unk10;  // src: GUESS (medium)
        ptrdiff_t remaining = 3;  // src: GUESS (medium)
        do {
            unsigned char slot[4];  // src: GUESS (low)
            slot[0] = *cursor;
            WriteFile(file, slot, 1, &written, nullptr);
            cursor += 0x10;
            --remaining;
        } while (remaining);
        const Opaque_141013540_payload* payload = (Opaque_141013540_payload*)(*(const void* (**)(__int64))(*(char**)source + 0x18))(source);  // src: GUESS (medium)
        WriteFile(file, payload, payloadSize, &written, nullptr);
        return CloseHandle(file);
    }
    return (int)(__int64)file;
}
