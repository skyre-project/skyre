// name: GFxExporterInfoImpl::SetData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.603, 1 matched callees agree; declared void GFxExporterInfoImpl::SetData(unsigned short,GFxFileConstants::FileFormatType,char const *,char const *,unsigned int,GArray<unsigned long,2,GArrayDefaultPolicy> const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Initializes a 0x40-byte record: flags, two string refs (defaulted to DAT_141b58020), derived ptr fields, and an int array copy from a7.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140df67f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxExporterInfoImpl at the same offsets
struct Struct_140df67f0_a1 {
    int format;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned long long prefixChars;           // 08  src: GUESS (medium)
    unsigned long long nameChars;           // 10  src: GUESS (medium)
    unsigned short version;               // 18  src: GUESS (low)
    unsigned char _pad_1A[0x2];
    int flags;                          // 1C  src: GUESS (low)
    unsigned long long Prefix;           // 20
    unsigned long long SWFName;           // 28
    void* codeOffsets;                        // 30  src: GUESS (medium)
    unsigned long long codeOffsetCount;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df67f0_a1) == 0x40, "Struct_140df67f0_a1 layout");
}

namespace {
// Struct_140df67f0_a7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df67f0_a7 {
    unsigned long long entries;           // 00  src: GUESS (medium)
    unsigned long long count;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df67f0_a7) == 0x10, "Struct_140df67f0_a7 layout");
}

extern "C" void GArrayData_Resize_f6770(void* self, unsigned long long v);  // 140df6770
extern "C" void BSFixedString_Set(unsigned long long* self, const char* str);  // 140cfd440
extern "C" char DAT_141b58020[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140df67f0(Struct_140df67f0_a1* self, unsigned short version, int format, const char* name, const char* pprefix, int flags, Struct_140df67f0_a7* codeOffsets) {
    const char* dflt = str_Empty_19;
    self->version = version;
    self->format = format;
    const char* str = pprefix ? pprefix : dflt;
    BSFixedString_Set(&self->Prefix, str);
    const char* swfName = name ? name : dflt;
    BSFixedString_Set(&self->SWFName, swfName);
    self->nameChars = (self->SWFName & 0xFFFFFFFFFFFFFFFCull) + 0xC;
    self->prefixChars = (self->Prefix & 0xFFFFFFFFFFFFFFFCull) + 0xC;
    self->flags = flags;
    if (codeOffsets) {
        GArrayData_Resize_f6770(&self->codeOffsets, codeOffsets->count);
        unsigned long long i;
        for (i = 0; i < self->codeOffsetCount; ++i)
            ((int*)self->codeOffsets)[i] = ((int*)codeOffsets->entries)[i];
    } else {
        GArrayData_Resize_f6770(&self->codeOffsets, 0);
    }
}
