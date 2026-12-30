// name: GMsgFormat::MakeString  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.750, 3 matched callees agree; declared void GMsgFormat::MakeString(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d72bc0: accumulate entry sizes into a1+0x10, then dispatch on a1+0x28 mode to finalize/flush the buffer.
#include "types/GStringBuffer.h"
#include "types/GMsgFormat.h"

namespace {
// Struct_140d72bc0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d72bc0_a1 {
    unsigned char _pad_0[0x30];
    void* output;                        // 30  src: GUESS (medium)
    unsigned long long outputSize;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d72bc0_a1) == 0x40, "Struct_140d72bc0_a1 layout");
}

namespace {
// Struct_140d72bc0_v19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d72bc0_v19 {
    void* content;                        // 00  src: GUESS (low)
    unsigned char length;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140d72bc0_v19) == 0x10, "Struct_140d72bc0_v19 layout");
}

namespace {
// Struct_140d72bc0_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d72bc0_v3 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140d72bc0_v3) == 0x10, "Struct_140d72bc0_v3 layout");
}
extern "C" void GMsgFormat_Evaluate(void* self, unsigned long long idx);  // 140d71780
extern "C" __int64 GString_AssignString_fe010(__int64* handle, char* a2, __int64 size);  // 140cfe010
extern "C" void Scaleform_StringBuffer_AppendString(long long* buffer, const void* src, unsigned long long byteCount);  // 140cfdf30
extern "C" void GStringBuffer_Reserve(char* self, unsigned long long size);  // 140cff2e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d72bc0(GMsgFormat* self) {
    unsigned long long index = 0;
    unsigned long long recordCount = (*(unsigned long long*)&self->Data);
    GStringBuffer* dataList = (GStringBuffer*)&self->Data;
    self->StrSize = index;
    unsigned long long ind = 0;
    if (recordCount) {
        unsigned long long offset = 0;
        do {
            unsigned long long* countedElement = &((unsigned long long*)dataList)[offset];
            unsigned char* textRecord;
            unsigned int* recordType;
            if (ind >= 0x10)
                textRecord = (unsigned char*)(offset * 8 + (unsigned long long)dataList->Size - 0x178);
            else
                textRecord = (unsigned char*)(countedElement + 5);
            if (ind >= 0x10)
                recordType = (unsigned int*)(offset * 8 + (unsigned long long)dataList->Size - 0x180);
            else
                recordType = (unsigned int*)(countedElement + 4);
            if (*recordType) {
                if (*recordType != 2)
                    goto LABEL_15;
                GMsgFormat_Evaluate(self, ind);
                if (!*(void**)textRecord)
                    goto LABEL_15;
                {
                    void* obj = *(void**)textRecord;
                    __int64 r = (*(__int64 (**)(void*))(*(char**)obj + 0x28))(obj);
                    self->StrSize += r;
                }
            } else {
                self->StrSize += textRecord[8];
            }
        LABEL_15:
            ++ind;
            offset += 3;
        } while (ind < recordCount);
    }
    unsigned int resultKind = (*(unsigned int*)&self->Result);
    if (!resultKind) {
        GString_AssignString_fe010((long long*)((Struct_140d72bc0_a1*)self)->output, (char*)self, self->StrSize);
        return;
    }
    unsigned int kindRemainder = resultKind - 1;
    if (!kindRemainder) {
        long long* buffer = (long long*)((Struct_140d72bc0_a1*)self)->output;
        unsigned long long unk00 = (int64_t)dataList->pData;
        GStringBuffer_Reserve((char*)buffer, self->StrSize + (unsigned long long)buffer[1]);
        if (!unk00)
            return;
        index = 0;
        unsigned long long i = 0;
        do {
            unsigned long long* copiedElement = &((unsigned long long*)dataList)[i];
            Struct_140d72bc0_v19* copiedRecord;
            unsigned int* copiedType;
            if (index >= 0x10)
                copiedRecord = (Struct_140d72bc0_v19*)(i * 8 + (unsigned long long)dataList->Size - 0x178);
            else
                copiedRecord = (Struct_140d72bc0_v19*)(copiedElement + 5);
            if (index >= 0x10)
                copiedType = (unsigned int*)(i * 8 + (unsigned long long)dataList->Size - 0x180);
            else
                copiedType = (unsigned int*)(copiedElement + 4);
            if (*copiedType) {
                if (*copiedType == 2 && copiedRecord->content) {
                    void* obj = copiedRecord->content;
                    unsigned long long out[2];
                    (*(void (**)(void*, unsigned long long*))(*(char**)obj + 0x20))(obj, out);
                    Scaleform_StringBuffer_AppendString(buffer, (const void*)out[0], out[1]);
                }
            } else {
                Scaleform_StringBuffer_AppendString(buffer, copiedRecord->content, copiedRecord->length);
            }
            ++index;
            i += 3;
        } while (index < unk00);
        return;
    }
    if (kindRemainder == 1) {
        long long* outputBuffer = (long long*)((Struct_140d72bc0_a1*)self)->output;
        ((void (*)(GMsgFormat*, void*, unsigned long long))self->vtbl->vf1)(self, outputBuffer, ((Struct_140d72bc0_a1*)self)->outputSize);
        unsigned long long strSize = self->StrSize;
        unsigned long long cap = ((Struct_140d72bc0_a1*)self)->outputSize - 1;
        if (cap < strSize)
            strSize = cap;
        *(unsigned char*)((char*)outputBuffer + strSize) = 0;
    }
}
