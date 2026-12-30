// name: TESIdleForm::ResolveAnimationRecords  // src: GUESS (confidence: low) (iterates 0x18-byte records at self+0x20, probes objects via FixedStrings offsets, branches on "paire)
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include <string.h>
// Scans 0x18-byte records at self+0x20 and runs per-record config probes via sub_14053ff20; returns 1.
#include <stddef.h>

namespace {
// Struct_1403ea820_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403ea820_cursor {
    unsigned char _pad_0[0x8];
    char* probeObj;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403ea820_cursor) == 0x18, "Struct_1403ea820_cursor layout");
}

// Opaque_1403ea820_probeObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403ea820_probeObj;

namespace {
// Struct_1403ea820_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403ea820_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* records;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1403ea820_self) == 0x28, "Struct_1403ea820_self layout");
}

extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" unsigned char BoundAnimationData_GetBoundAnimationEvent(void*, void*, void*);  // 14053ff20
extern "C" char* crt_strstr_a97e6(const char*, const char*);  // 1415a97e6
extern "C" __declspec(dllimport) int strcpy_s(char*, size_t, const char*);
extern "C" __declspec(dllimport) int _strlwr_s(char*, size_t);
extern "C" __declspec(dllimport) int strncmp(const char*, const char*, size_t);

extern "C" int sub_1403ea820(Struct_1403ea820_self* self /* src: GUESS (high) */) {
    char* records = (char*)self->records;  // src: GUESS (medium)
    char* loopEnd = 0;  // src: GUESS (medium)
    Struct_1403ea820_cursor* cursor = 0;  // src: GUESS (medium)
    char* recordLimit = 0;  // src: GUESS (medium)
    int maxValue;  // src: GUESS (low)
    int probeOut[3];  // src: GUESS (low)
    char nameBuf[1008];  // src: GUESS (medium)
    int outCount;  // src: GUESS (low)
    int outFlag;  // src: GUESS (low)
    int outMax;  // src: GUESS (low)
    if (records) {
        cursor = (Struct_1403ea820_cursor*)records;
        recordLimit = records + 0x18ull * self->capacity;
        unsigned char found = 0;  // src: GUESS (medium)
        do {
            if ((char*)cursor >= recordLimit)
                break;
            if (cursor->next)
                found = 1;
            else
                ++cursor;
        } while (!found);
        loopEnd = records + 0x18ull * self->capacity;
    }
    while ((char*)cursor != loopEnd) {
        Opaque_1403ea820_probeObj* probeObj = (Opaque_1403ea820_probeObj*)cursor->probeObj;  // src: GUESS (medium)
        if (probeObj) {
            outFlag = 0;
            outCount = 0;
            FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium)
            if (BoundAnimationData_GetBoundAnimationEvent(probeObj, &fixedStrings->hitFrame, &outFlag)) {
                strcpy_s(nameBuf, 0x3E8, *(const char**)cursor);
                _strlwr_s(nameBuf, 0x3E8);
                if (strncmp(nameBuf, "paired", 6)) {
                    if (!crt_strstr_a97e6(nameBuf, "bash")) {
                        FixedStrings* fixedStrings2 = FixedStrings_GetSingleton();  // src: GUESS (medium)
                        BoundAnimationData_GetBoundAnimationEvent(probeObj, &fixedStrings2->preHitFrame, &outCount);
                        outMax = 0x7F7FFFFF;
                        maxValue = 0x7F7FFFFF;
                        FixedStrings* fixedStrings3 = FixedStrings_GetSingleton();  // src: GUESS (medium)
                        BoundAnimationData_GetBoundAnimationEvent(probeObj, &fixedStrings3->weaponSwing, &outMax);
                        FixedStrings* fixedStrings4 = FixedStrings_GetSingleton();  // src: GUESS (medium)
                        BoundAnimationData_GetBoundAnimationEvent(probeObj, &fixedStrings4->weaponLeftSwing, &maxValue);
                        probeOut[0] = 0;
                        FixedStrings* fixedStrings5 = FixedStrings_GetSingleton();  // src: GUESS (medium)
                        if (BoundAnimationData_GetBoundAnimationEvent(probeObj, &fixedStrings5->attackWinStart, &probeOut[0])) {
                            FixedStrings* fixedStrings6 = FixedStrings_GetSingleton();  // src: GUESS (medium)
                            BoundAnimationData_GetBoundAnimationEvent(probeObj, &fixedStrings6->attackWinEnd, &outCount);
                        }
                    }
                }
            }
        }
        do
            ++cursor;
        while ((char*)cursor < recordLimit && !cursor->next);
    }
    return 1;
}
