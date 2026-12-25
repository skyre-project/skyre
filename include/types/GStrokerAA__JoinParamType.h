// GStrokerAA__JoinParamType -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GStrokerAA__JoinParamType {
    float dx1SolidL;                          // 00
    float dy1SolidL;                          // 04
    float dx1TotalL;                          // 08
    float dy1TotalL;                          // 0C
    float dx2SolidL;                          // 10
    float dy2SolidL;                          // 14
    float dx2TotalL;                          // 18
    float dy2TotalL;                          // 1C
    float dx3SolidL;                          // 20
    float dy3SolidL;                          // 24
    float dx3TotalL;                          // 28
    float dy3TotalL;                          // 2C
    float dx1SolidR;                          // 30
    float dy1SolidR;                          // 34
    float dx1TotalR;                          // 38
    float dy1TotalR;                          // 3C
    float dx2SolidR;                          // 40
    float dy2SolidR;                          // 44
    float dx2TotalR;                          // 48
    float dy2TotalR;                          // 4C
    float dx3SolidR;                          // 50
    float dy3SolidR;                          // 54
    float dx3TotalR;                          // 58
    float dy3TotalR;                          // 5C
    float dbSolidL;                           // 60
    float dbTotalL;                           // 64
    float dbSolidR;                           // 68
    float dbTotalR;                           // 6C
    float xMiterPrevL;                        // 70
    float yMiterPrevL;                        // 74
    float xMiterPrevR;                        // 78
    float yMiterPrevR;                        // 7C
    float dMiterPrevL;                        // 80
    float dMiterPrevR;                        // 84
    float xMiterThisL;                        // 88
    float yMiterThisL;                        // 8C
    float xMiterThisR;                        // 90
    float yMiterThisR;                        // 94
    float dMiterThisL;                        // 98
    float dMiterThisR;                        // 9C
    float xMiterNextL;                        // A0
    float yMiterNextL;                        // A4
    float xMiterNextR;                        // A8
    float yMiterNextR;                        // AC
    float dMiterNextL;                        // B0
    float dMiterNextR;                        // B4
    float xSolidMiterL;                       // B8
    float ySolidMiterL;                       // BC
    float xSolidMiterR;                       // C0
    float ySolidMiterR;                       // C4
    float dSolidMiterL;                       // C8
    float dSolidMiterR;                       // CC
    bool badMiterPrevL;                       // D0
    bool badMiterPrevR;                       // D1
    bool badMiterThisL;                       // D2
    bool badMiterThisR;                       // D3
    bool badMiterNextL;                       // D4
    bool badMiterNextR;                       // D5
    bool rightTurnPrev;                       // D6
    bool rightTurnThis;                       // D7
    bool rightTurnNext;                       // D8
    bool overlapPrev;                         // D9
    bool overlapThis;                         // DA
    unsigned char _pad_DB[0x1];
};

static_assert(sizeof(GStrokerAA__JoinParamType) == 0xDC, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dx1SolidL) == 0x00, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dy1SolidL) == 0x04, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dx1TotalL) == 0x08, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dy1TotalL) == 0x0C, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dx2SolidL) == 0x10, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dy2SolidL) == 0x14, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dx2TotalL) == 0x18, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dy2TotalL) == 0x1C, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dx3SolidL) == 0x20, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dy3SolidL) == 0x24, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dx3TotalL) == 0x28, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dy3TotalL) == 0x2C, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dx1SolidR) == 0x30, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dy1SolidR) == 0x34, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dx1TotalR) == 0x38, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dy1TotalR) == 0x3C, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dx2SolidR) == 0x40, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dy2SolidR) == 0x44, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dx2TotalR) == 0x48, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dy2TotalR) == 0x4C, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dx3SolidR) == 0x50, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dy3SolidR) == 0x54, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dx3TotalR) == 0x58, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dy3TotalR) == 0x5C, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dbSolidL) == 0x60, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dbTotalL) == 0x64, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dbSolidR) == 0x68, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dbTotalR) == 0x6C, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, xMiterPrevL) == 0x70, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, yMiterPrevL) == 0x74, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, xMiterPrevR) == 0x78, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, yMiterPrevR) == 0x7C, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dMiterPrevL) == 0x80, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dMiterPrevR) == 0x84, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, xMiterThisL) == 0x88, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, yMiterThisL) == 0x8C, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, xMiterThisR) == 0x90, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, yMiterThisR) == 0x94, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dMiterThisL) == 0x98, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dMiterThisR) == 0x9C, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, xMiterNextL) == 0xA0, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, yMiterNextL) == 0xA4, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, xMiterNextR) == 0xA8, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, yMiterNextR) == 0xAC, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dMiterNextL) == 0xB0, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dMiterNextR) == 0xB4, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, xSolidMiterL) == 0xB8, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, ySolidMiterL) == 0xBC, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, xSolidMiterR) == 0xC0, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, ySolidMiterR) == 0xC4, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dSolidMiterL) == 0xC8, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, dSolidMiterR) == 0xCC, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, badMiterPrevL) == 0xD0, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, badMiterPrevR) == 0xD1, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, badMiterThisL) == 0xD2, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, badMiterThisR) == 0xD3, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, badMiterNextL) == 0xD4, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, badMiterNextR) == 0xD5, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, rightTurnPrev) == 0xD6, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, rightTurnThis) == 0xD7, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, rightTurnNext) == 0xD8, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, overlapPrev) == 0xD9, "GStrokerAA__JoinParamType layout");
static_assert(offsetof(GStrokerAA__JoinParamType, overlapThis) == 0xDA, "GStrokerAA__JoinParamType layout");
