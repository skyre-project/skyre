// name: bnet::Mods::MediaInfo::MediaInfo_Move  // src: GUESS (confidence: medium) (Move-construct style copy of a record: base copy, scalar fields, then three string-like members ({begin,end,cap,size,inline buffer}) transferred from src)
// Move-construct style copy of a record: base copy, scalar fields, then three string-like members
// ({begin,end,cap,size,inline buffer}) transferred from src (src is left empty).
#include "bnet_mods.h"

using bnet::Mods::MediaInfo;

extern "C" long long* FixedString_FixedString_Move_0c6e0(long long* dst, long long* src);  // 14130c6e0
extern "C" char* FixedString_FixedString_Move_7c470(char* dst, char* source);  // 14137c470
extern "C" void FixedString_Append_70130(void* d, const char* src, unsigned long long n);  // 141270130
extern "C" void FixedString_Append_70e50(void* d, const char* src, unsigned long long n);  // 141270e50
extern "C" void FixedString_Append_71380(void* d, const char* src, unsigned long long n);  // 141271380

namespace {
struct Str {
    long long b;
    long long e;
    long long c;
    long long size;
    unsigned char buf;  // +0x20: inline storage
};

typedef void (*CopyFn)(void*, const char*, unsigned long long);

__forceinline void Take(Str* d, Str* s, CopyFn copy) {
    d->b = 0;
    d->e = 0;
    d->c = 0;
    d->size = 0;
    d->buf = 0;
    d->e = d->b;
    if (s->c == s->b) {
        copy(d, (const char*)&s->buf, s->size);
    } else {
        if (d != s) {
            d->b = s->b;
            d->e = s->e;
            d->c = s->c;
            s->b = 0;
            s->e = 0;
            s->c = 0;
        }
        d->size = s->size;
    }
    s->size = 0;
    s->buf = 0;
    s->e = s->b;
}
}

extern "C" long long sub_1413fb480(MediaInfo* dst /* src: GUESS (medium) */, MediaInfo* other /* src: GUESS (medium) */) {
    try {
        FixedString_FixedString_Move_0c6e0((long long*)dst, (long long*)other);
        dst->classification = other->classification;
        dst->mediaStatus = other->mediaStatus;
        FixedString_FixedString_Move_7c470((char*)&dst->storageBucket, (char*)&other->storageBucket);
        Take((Str*)&dst->storageKey, (Str*)&other->storageKey, FixedString_Append_70e50);
        Take((Str*)&dst->fileName, (Str*)&other->fileName, FixedString_Append_71380);
        Take((Str*)&dst->fileType, (Str*)&other->fileType, FixedString_Append_70130);
        dst->width = other->width;
        dst->height = other->height;
        dst->order = other->order;
        dst->isDraftDeleted = other->isDraftDeleted;
        return (long long)dst;
    } catch (...) {
        throw;
    }
}
