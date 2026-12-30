// name: `anonymous namespace'::MonitorAPO::LockForProcess  // src: LE_MAP (by vtable slot, confidence: high: slot 0x8 of IXAPO; the LE vtable of the same class and base has the same number of slots (15) and this function there)
// sub_140cd87d0: store word from *(*a3)+2 (or 0 if a2==0) into self+0x30, then forward to sub_140002cf0.

namespace {
// Struct_140cd87d0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd87d0_self {
    unsigned char _pad_0[0x30];
    int channelCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd87d0_self) == 0x34, "Struct_140cd87d0_self layout");
}

namespace {
// Struct_140cd87d0_srcArr_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140cd87d0_srcArr::unk00; class not known)
struct Struct_140cd87d0_srcArr_unk00 {
    unsigned char _pad_0[0x2];
    unsigned short unk02;  // 02
};
static_assert(sizeof(Struct_140cd87d0_srcArr_unk00) == 0x4, "Struct_140cd87d0_srcArr_unk00 layout");
}

namespace {
// Struct_140cd87d0_srcArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd87d0_srcArr {
    Struct_140cd87d0_srcArr_unk00* format;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd87d0_srcArr) == 0x8, "Struct_140cd87d0_srcArr layout");
}

// Opaque_140cd87d0_dstArr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cd87d0_dstArr;

// Opaque_140cd87d0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cd87d0_unused;
struct MixOwner;
extern "C" int CXAPOBase_LockForProcess(void* self /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, void* srcArr /* src: GUESS (medium) */, unsigned int numOutputs, void* dstArr /* src: GUESS (medium) */) throw(...);  // 140002cf0
// body: MUDCRAB (bsaudio/MonitorAPO_cd87d0.cpp)
extern "C" int sub_140cd87d0(MixOwner* self /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */, Struct_140cd87d0_srcArr* srcArr /* src: GUESS (medium) */, unsigned int numOutputs, Opaque_140cd87d0_dstArr* dstArr /* src: GUESS (medium) */) {
    if (count)
        ((Struct_140cd87d0_self*)self)->channelCount = srcArr->format->unk02;
    else
        ((Struct_140cd87d0_self*)self)->channelCount = 0;
    return CXAPOBase_LockForProcess(self, count, srcArr, numOutputs, dstArr);
}
