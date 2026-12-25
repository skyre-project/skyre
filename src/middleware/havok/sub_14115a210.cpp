// name: _writeData  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.600, 3 matched callees agree; declared int _writeData(hkStreamWriter *,unsigned __int64,unsigned __int64,void *,unsigned int,hkRelocationInfo const &,int))
// Writes an object's id and class, the places of its pointers and its bytes. Returns the number of bytes, -1 if the stream failed.
#include "havok_object_copier.h"
#include "types/hkRelocationInfo.h"
#include "types/hkRelocationInfo__Global.h"
#include "types/hkRelocationInfo__Local.h"

extern "C" void hkOArchive_write32(havok::OArchive* self, int value);  // 140ab79d0: hkOArchive::write32
extern "C" void hkOArchive_write64u(havok::OArchive* self, unsigned long long value);  // 140ab7a60: hkOArchive::write64u

namespace {
struct StreamCalls {  // hkStreamWriter
    virtual void Destroy(unsigned int flags);
    virtual void GetClassType();
    virtual void CalcContentStatistics();
    virtual bool* isOk(bool* result) const;             // 18
    virtual int write(const void* data, int numBytes);  // 20
};
constexpr int kFailed = -1;

__forceinline bool IsOk(StreamCalls* stream) {
    bool result;
    return *stream->isOk(&result);
}

__forceinline int Write(StreamCalls* stream, havok::OArchive& archive, unsigned long long objectId, unsigned long long classId, const void* data, unsigned int numDataBytes,
                        const hkRelocationInfo& fixups) {
    constexpr int kIdBytes = 8, kCountBytes = 4;
    constexpr int kLocalBytes = 4 + 4, kGlobalBytes = 4 + 8 + 8;
    hkOArchive_write64u(&archive, objectId);
    if (!IsOk(stream)) return kFailed;
    hkOArchive_write64u(&archive, classId);
    if (!IsOk(stream)) return kFailed;

    const int numLocal = fixups.local.size;  // pointers into the object itself
    hkOArchive_write32u(&archive, numLocal);
    int numBytes = kIdBytes + kIdBytes + kCountBytes;
    for (int i = 0; i < numLocal; ++i) {
        hkOArchive_write32(&archive, fixups.local.items[i].fromOffset);
        hkOArchive_write32(&archive, fixups.local.items[i].toOffset);
        if (!IsOk(stream)) return kFailed;
        numBytes += kLocalBytes;
    }

    const int numGlobal = fixups.global.size;  // pointers to other objects
    hkOArchive_write32u(&archive, numGlobal);
    numBytes += kCountBytes;
    for (int i = 0; i < numGlobal; ++i) {
        hkOArchive_write32(&archive, fixups.global.items[i].fromOffset);
        hkOArchive_write64u(&archive, (unsigned long long)fixups.global.items[i].toAddress);
        hkOArchive_write64u(&archive, (unsigned long long)fixups.global.items[i].toClass);
        if (!IsOk(stream)) return kFailed;
        numBytes += kGlobalBytes;
    }

    hkOArchive_write32u(&archive, numDataBytes);
    if (!IsOk(stream)) return kFailed;
    numBytes += kCountBytes;
    stream->write(data, numDataBytes);
    if (!IsOk(stream)) return kFailed;
    return numBytes + numDataBytes;
}
}  // namespace

extern "C" int sub_14115a210(hkStreamWriter* stream, unsigned long long objectId, unsigned long long classId, const void* data, unsigned int numDataBytes,
                             const hkRelocationInfo* fixups, int byteSwap) {
    havok::OArchive archive;
    hkOArchive_ctor(&archive, stream, byteSwap != 0);
    const int numBytes = Write((StreamCalls*)stream, archive, objectId, classId, data, numDataBytes, *fixups);
    hkOArchive_dtor_b78d0(&archive);
    return numBytes;
}
