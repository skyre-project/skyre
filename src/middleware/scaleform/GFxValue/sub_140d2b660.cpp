// name: GASEnvironment::IsPath  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.915; declared bool GASEnvironment::IsPath(GASString const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d2b660: flag-caching check on string at object+0 (returns 1 if flagged or contains ':', '/', '.')

namespace {
// Struct_140d2b660_varPath: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d2b660_varPath {
    unsigned char _pad_0[0x14];
    unsigned int hashFlags;  // 14  src: GUESS (medium)
};
}

namespace {
// Struct_140d2b660_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2b660_v1 {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    unsigned int hashFlags;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2b660_v1) == 0x18, "Struct_140d2b660_v1 layout");
}
extern "C" char* crt_strchr_a97e0(const char* s, int c);  // 1415a97e0

extern "C" char sub_140d2b660(char*** varPath) {
    Struct_140d2b660_v1* pathNode = (Struct_140d2b660_v1*)*varPath;
    if (pathNode->hashFlags & 0x4000000) return 1;
    char* unk00 = (char*)pathNode->chars;
    if (crt_strchr_a97e0((char*)pathNode->chars, 0x3A) || crt_strchr_a97e0(unk00, 0x2F) || crt_strchr_a97e0(unk00, 0x2E)) {
        *(unsigned*)&((Struct_140d2b660_varPath*)(*varPath))->hashFlags |= 0x4000000u;
        return 1;
    } else {
        *(unsigned*)&((Struct_140d2b660_varPath*)(*varPath))->hashFlags |= 0x6000000u;
        return 0;
    }
}
