#include "global_names.h"
// name: bnet::Mods::ConvertMediaItem  // src: GUESS (confidence: high) (ConvertMediaItem: zero out-slot, validate a1+0x30, parse media fields into a2 via chained callees)
// locals: src: GUESS (confidence: medium) (named from their use)
// ConvertMediaItem: zero out-slot, validate a1+0x30, parse media fields into a2 via chained callees.

namespace {
// Struct_141400a60_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141400a60_a2 {
    unsigned char _pad_0[0x48];
    unsigned long long classification;           // 48  src: GUESS (medium)
    unsigned long long mediaStatus;           // 50  src: GUESS (medium)
    unsigned char storageBucket[0x60];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char storageKey[0x420];         // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char fileName[0x88];         // 4D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char fileType[0x30];         // 560  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char width[0x4];          // 590  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char height[0x4];          // 594  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char sortOrder[0x8];          // 598  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isDraftDeleted[0x8];          // 5A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141400a60_a2) == 0x5A8, "Struct_141400a60_a2 layout");
}

namespace {
// Struct_141400a60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141400a60_a1 {
    unsigned char _pad_0[0x30];
    unsigned long long memberCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141400a60_a1) == 0x38, "Struct_141400a60_a1 layout");
}
extern "C" unsigned long long bnet_Json_ReadString_Required(unsigned long long* context, unsigned long long memberName, unsigned long long out, char optional, char nullable);  // 1413ee540
extern "C" char ReadJsonEnum_eccb0(unsigned long long* context, unsigned long long name, unsigned long long convert, unsigned long long*, char optional);  // 1413eccb0
extern "C" char ReadJsonEnum_eceb0(unsigned long long* context, unsigned long long name, unsigned long long convert, unsigned long long*, char optional);  // 1413eceb0
extern "C" char ReadJsonString_ee900(unsigned long long* context, unsigned long long name, unsigned long long out, char optional, char nullable);  // 1413ee900
extern "C" char ReadJsonString_eecc0(unsigned long long* context, unsigned long long name, unsigned long long out, char optional, char nullable);  // 1413eecc0
extern "C" char ReadJsonString_ef1e0(unsigned long long* context, unsigned long long name, unsigned long long out, char optional, char nullable);  // 1413ef1e0
extern "C" char ReadJsonString_ed8a0(unsigned long long* context, unsigned long long name, unsigned long long out, char optional, char nullable);  // 1413ed8a0
extern "C" char ReadJsonInt(unsigned long long* context, unsigned long long name, unsigned long long out, char optional, char nullable);  // 1414481a0
extern "C" char bnet_Json_ReadNumberMember(unsigned long long* context, unsigned long long str, unsigned long long p3, char optional, char nullable);  // 141448370
extern "C" char ReadJsonBool(unsigned long long* context, unsigned long long name, unsigned long long out, char optional, char nullable);  // 141447b10
extern "C" __int64 ClassificationFromText(__int64 result, const char* name);  // 141400950
extern "C" __int64 MediaStatusFromText(__int64 result, const char* name);  // 141400c90
extern "C" char DAT_141b0fae0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_141400a60(Struct_141400a60_a1* self /* src: GUESS (medium) */, Struct_141400a60_a2* object /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long* request /* src: GUESS (medium) */) {
    unsigned long long mediaContext[4], sizeContext[4], urlContext[4], typeContext[4], idContext[4];
    char r = 0;
    *out = 0;
    if (self->memberCount == 0)
        return r;
    idContext[0] = (unsigned long long)str_ConvertMediaItem;
    sizeContext[0] = (unsigned long long)str_ConvertMediaItem;
    urlContext[0] = (unsigned long long)str_ConvertMediaItem;
    mediaContext[0] = (unsigned long long)str_ConvertMediaItem;
    typeContext[0] = (unsigned long long)str_ConvertMediaItem;
    idContext[1] = (unsigned long long)self;
    idContext[2] = (unsigned long long)out;
    idContext[3] = (unsigned long long)request;
    sizeContext[1] = (unsigned long long)self;
    sizeContext[2] = (unsigned long long)out;
    sizeContext[3] = (unsigned long long)request;
    urlContext[1] = (unsigned long long)self;
    urlContext[2] = (unsigned long long)out;
    urlContext[3] = (unsigned long long)request;
    mediaContext[1] = (unsigned long long)self;
    mediaContext[2] = (unsigned long long)out;
    mediaContext[3] = (unsigned long long)request;
    typeContext[1] = (unsigned long long)self;
    typeContext[2] = (unsigned long long)out;
    typeContext[3] = (unsigned long long)request;

    r = bnet_Json_ReadString_Required(mediaContext, (unsigned long long)"media_id", (unsigned long long)object, 0, 0);
    if (!r) return r;
    r = ReadJsonEnum_eccb0(sizeContext, (unsigned long long)"classification", (unsigned long long)ClassificationFromText, &object->classification, 0);
    if (!r) return r;
    r = ReadJsonEnum_eceb0(sizeContext, (unsigned long long)"media_status", (unsigned long long)MediaStatusFromText, &object->mediaStatus, 0);
    if (!r) return r;
    r = ReadJsonString_ee900(mediaContext, (unsigned long long)"s3bucket", (unsigned long long)&object->storageBucket, 0, 0);
    if (!r) return r;
    r = ReadJsonString_eecc0(mediaContext, (unsigned long long)"s3key", (unsigned long long)&object->storageKey, 0, 0);
    if (!r) return r;
    r = ReadJsonString_ef1e0(mediaContext, (unsigned long long)"filename", (unsigned long long)&object->fileName, 0, 0);
    if (!r) return r;
    r = ReadJsonString_ed8a0(mediaContext, (unsigned long long)"file_type", (unsigned long long)&object->fileType, 0, 0);
    if (!r) return r;
    r = ReadJsonInt(urlContext, (unsigned long long)"width", (unsigned long long)&object->width, 0, 0);
    if (!r) return r;
    r = ReadJsonInt(urlContext, (unsigned long long)"height", (unsigned long long)&object->height, 0, 0);
    if (!r) return r;
    r = bnet_Json_ReadNumberMember(typeContext, (unsigned long long)"order", (unsigned long long)&object->sortOrder, 0, 0);
    if (!r) return r;
    r = ReadJsonBool(idContext, (unsigned long long)"draft_deleted", (unsigned long long)&object->isDraftDeleted, 0, 0);
    return r;
}
