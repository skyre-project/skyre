// name: ReadDwordFieldsWithByteSwap  // src: GUESS (confidence: low) (reads 13 dwords via holder cursor, byteswaps when flag set, then releases holder)
// sub_140260630 -- read 13 consecutive dwords of the record (through the scratch holder built by
// sub_1401ceac0, byte-swapped when the record is) into the fields of out: +0x0:q, +0x8:q, +0x10:q, +0x18:q, +0x20:q, +0x28:q, +0x30:d, +0x34:d, +0x38:d, +0x3c:d, +0x40:d, +0x44:d, +0x48:d.
// A field is only filled while a whole dword is left in the holder's block.
#include "types/TESFile.h"
#include "types/_nested.h"
#include <intrin.h>
struct TESFile;

extern "C" void TESFileChunkBuffer_dtor(void* p);  // 1401cec10

namespace {
struct Holder {
    char* begin;
    char* cur;
    unsigned long long cap;
    char owns;
    char flag;
};
}
extern "C" void* TESFileChunkBuffer_ctor(void* self, TESFile* rec);  // 1401ceac0

extern "C" void sub_140260630(clib::BGSExplosionData* out /* src: GUESS (medium) */, TESFile* rec /* src: GUESS (medium) */) {
    Holder holder;  // src: GUESS (medium)
    TESFileChunkBuffer_ctor(&holder, rec);
    unsigned long long blockEnd = (unsigned long long)holder.begin + holder.cap;  // src: GUESS (medium)
    volatile unsigned dword;  // src: GUESS (medium)
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        dword = *(unsigned*)holder.cur;
        if (holder.flag) dword = _byteswap_ulong(dword);
        out->light = (TESObjectLIGH *)dword;
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        dword = *(unsigned*)holder.cur;
        if (holder.flag) dword = _byteswap_ulong(dword);
        out->sound1 = (BGSSoundDescriptorForm *)dword;
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        dword = *(unsigned*)holder.cur;
        if (holder.flag) dword = _byteswap_ulong(dword);
        out->sound2 = (BGSSoundDescriptorForm *)dword;
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        dword = *(unsigned*)holder.cur;
        if (holder.flag) dword = _byteswap_ulong(dword);
        out->impactDataSet = (BGSImpactDataSet *)dword;
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        dword = *(unsigned*)holder.cur;
        if (holder.flag) dword = _byteswap_ulong(dword);
        out->impactPlacedObject = (TESBoundObject *)dword;
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        dword = *(unsigned*)holder.cur;
        if (holder.flag) dword = _byteswap_ulong(dword);
        out->spawnProjectile = (BGSProjectile *)dword;
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        (*(unsigned int*)&out->force) = *(unsigned*)holder.cur;
        if (holder.flag) (*(unsigned int*)&out->force) = _byteswap_ulong((*(unsigned int*)&out->force));
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        (*(unsigned int*)&out->damage) = *(unsigned*)holder.cur;
        if (holder.flag) (*(unsigned int*)&out->damage) = _byteswap_ulong((*(unsigned int*)&out->damage));
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        (*(unsigned int*)&out->radius) = *(unsigned*)holder.cur;
        if (holder.flag) (*(unsigned int*)&out->radius) = _byteswap_ulong((*(unsigned int*)&out->radius));
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        (*(unsigned int*)&out->imageSpaceRadius) = *(unsigned*)holder.cur;
        if (holder.flag) (*(unsigned int*)&out->imageSpaceRadius) = _byteswap_ulong((*(unsigned int*)&out->imageSpaceRadius));
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        (*(unsigned int*)&out->verticalOffsetMult) = *(unsigned*)holder.cur;
        if (holder.flag) (*(unsigned int*)&out->verticalOffsetMult) = _byteswap_ulong((*(unsigned int*)&out->verticalOffsetMult));
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        out->flags = *(unsigned*)holder.cur;
        if (holder.flag) out->flags = _byteswap_ulong(out->flags);
        holder.cur += 4;
    }
    if ((unsigned long long)(holder.cur + 4) <= blockEnd) {
        out->eSoundLevel = *(unsigned*)holder.cur;
        if (holder.flag) out->eSoundLevel = _byteswap_ulong(out->eSoundLevel);
        holder.cur += 4;
    }
    // Release the holder's owned buffer (TESFile::FreeOwnedBuffer) once all fields are read.
    TESFileChunkBuffer_dtor(&holder);
}
