// CXAPOBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CXAPOBase.h
#include "types/CXAPOBase.h"
#include "types/MonitorAPO.h"
#include <windows.h>
#include <intrin.h>
#include <cstddef>
#include "global_names.h"  // global names
extern "C" unsigned long long DAT_141a20d28;
extern "C" unsigned long long DAT_141a20d30;
extern "C" unsigned long long DAT_141a20cf8;
extern "C" unsigned long long DAT_141a20d00;
namespace {

constexpr long kErrUnsupportedFormat = static_cast<long>(0x88970001u);  // src: GUESS (high) (AUDCLNT_E_UNSUPPORTED_FORMAT, the value every mismatch returns)
constexpr unsigned short kFormatExtensible = 0xFFFE;  // src: GUESS (high) (WAVE_FORMAT_EXTENSIBLE)

constexpr unsigned char kCheckChannels = 0x1;  // src: GUESS (medium) (bit 0 of the check flags: channel count)
constexpr unsigned char kCheckSampleRate = 0x2;  // src: GUESS (medium) (bit 1: sample rate)
constexpr unsigned char kCheckBitsAndValid = 0x4;  // src: GUESS (medium) (bit 2: bits per sample and valid bits)

// Struct_140002fc4_format: a WAVEFORMATEX with the WAVEFORMATEXTENSIBLE tail; src: SHAPE (layout of the Windows format structs; field names follow mmreg.h)
struct Struct_140002fc4_format {
    unsigned short formatTag;           // 00  // src: GUESS (high) (wFormatTag)
    unsigned short channels;            // 02  // src: GUESS (high) (nChannels)
    unsigned int samplesPerSec;         // 04  // src: GUESS (high) (nSamplesPerSec)
    unsigned char _pad_8[0x6];
    unsigned short bitsPerSample;  // 0E  // src: GUESS (high) (wBitsPerSample)
    unsigned char _pad_10[0x2];
    unsigned short validBitsPerSample;  // 12  // src: GUESS (high) (wValidBitsPerSample, only read or written when formatTag is extensible)
};
static_assert(sizeof(Struct_140002fc4_format) == 0x14, "Struct_140002fc4_format layout");
static_assert(offsetof(Struct_140002fc4_format, channels) == 0x2, "channels offset");
static_assert(offsetof(Struct_140002fc4_format, samplesPerSec) == 0x4, "samplesPerSec offset");
static_assert(offsetof(Struct_140002fc4_format, bitsPerSample) == 0xE, "bitsPerSample offset");
static_assert(offsetof(Struct_140002fc4_format, validBitsPerSample) == 0x12, "validBitsPerSample offset");

// Struct_140002fc4_settings: the part of the XAPO settings this function reads; src: SHAPE (class not known)
struct Struct_140002fc4_settings {
    unsigned char _pad_0[0x418];
    unsigned char checkFlags;  // 418  // src: GUESS (medium) (which fields the format check compares)
};
static_assert(offsetof(Struct_140002fc4_settings, checkFlags) == 0x418, "checkFlags offset");

// Struct_140002fc4_base: the part of CXAPOBase this function uses; src: SHAPE (a view of the base, unk<offset> for the rest)
struct Struct_140002fc4_base {
    unsigned char _pad_0[0x8];
    Struct_140002fc4_settings* settings;  // 08  // src: GUESS (medium) (XAPO settings pointer)
};
static_assert(offsetof(Struct_140002fc4_base, settings) == 0x8, "settings offset");

// Compares one 16-bit field; on a mismatch the result becomes the error and, when committing, the target takes the source value.
__forceinline void CheckWord(unsigned short& field, unsigned short value, int commit, long& result) {
    if (field != value) {
        result = kErrUnsupportedFormat;
        if (commit)
            field = value;
    }
}

// Compares one 32-bit field the same way.
__forceinline void CheckDword(unsigned int& field, unsigned int value, int commit, long& result) {
    if (field != value) {
        result = kErrUnsupportedFormat;
        if (commit)
            field = value;
    }
}

}

// sub_140cd8910  name: CXAPOBase::QueryInterface  // src: FO4_PDB (CXAPOBase::QueryInterface, exact hash of the masked bytes, unique on both sides)
int CXAPOBase::QueryInterface(unsigned long long* riid /* src: GUESS (high) */, void** ppvObject /* src: GUESS (high) */) {
    SKD_FN(140cd8910);
    MonitorAPO* self = (MonitorAPO*)this;
    // Two supported interface IDs, each stored as a 128-bit GUID split into two qwords.
    if ((riid[0] == kInt64_0xE897E897A90BC001 && riid[1] == kInt64_0x479EE455) ||
        (riid[0] == str_Empty_13 && riid[1] == kInt64_0x46000000000000C0)) {
        *ppvObject = self;
        // Bump the refcount (vtbl slot 1) before handing out the interface pointer.
        ((void (*)(void*))(*(const MonitorAPO_vtbl**)self)->vf1)(self);
        return 0;
    }
    *ppvObject = 0;
    return 0x80004002u;
}

// sub_140cd89b0  name: CXAPOBase::Release  // src: FO4_PDB (CXAPOBase::Release, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.892), agrees with candidate rank 1)
unsigned int CXAPOBase::Release() {
    SKD_FN(140cd89b0);
    MonitorAPO* self = (MonitorAPO*)this;
    unsigned int newCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&self->refCount, -1) - 1;  // src: GUESS (medium)
    if (!newCount && self)
        ((void (*)(void*, int))(*(const MonitorAPO_vtbl**)self)->__vecDelDtor)(self, 1);
    return newCount;  // src: GUESS (low)
}

// sub_140002fc4  name: CXAPOBase::ValidateFormatPair  // src: LE_MAP (?ValidateFormatPair@CXAPOBase@@; matching code,  triangle pick, closed by the FO4 hash match matching code,  1.000)
// sub_140002fc4: compares the fields of a source and a target WAVEFORMATEX(TENSIBLE) that the XAPO flags select (channels, sample rate, bits and valid bits).
// Any mismatch gives AUDCLNT_E_UNSUPPORTED_FORMAT; when commit is set, the target is overwritten with the source value.
long CXAPOBase::ValidateFormatPair(void* source__p, void* target__p, int commit /* src: GUESS (high) */) {
    SKD_FN(140002fc4);
    Struct_140002fc4_base* self /* src: GUESS (high) */ = (Struct_140002fc4_base*)this;
    const Struct_140002fc4_format* source /* src: GUESS (high) */ = (const Struct_140002fc4_format*)source__p;
    Struct_140002fc4_format* target /* src: GUESS (high) */ = (Struct_140002fc4_format*)target__p;
    long result = 0;

    // The flags are read again for every check: a write to the target may change them.
    if (self->settings->checkFlags & kCheckChannels)
        CheckWord(target->channels, source->channels, commit, result);

    if (self->settings->checkFlags & kCheckSampleRate)
        CheckDword(target->samplesPerSec, source->samplesPerSec, commit, result);

    if (self->settings->checkFlags & kCheckBitsAndValid) {
        CheckWord(target->bitsPerSample, source->bitsPerSample, commit, result);

        if (source->formatTag == kFormatExtensible) {
            // The source carries valid bits; the target must match them, or its bits per sample when it is not extensible.
            if (target->formatTag != kFormatExtensible) {
                if (target->bitsPerSample != source->validBitsPerSample)
                    return kErrUnsupportedFormat;
                return result;
            }
            CheckWord(target->validBitsPerSample, source->validBitsPerSample, commit, result);
        } else {
            // The source has no valid bits; an extensible target must match its bits per sample.
            if (target->formatTag != kFormatExtensible)
                return result;
            CheckWord(target->validBitsPerSample, source->bitsPerSample, commit, result);
        }
    }

    return result;
}
