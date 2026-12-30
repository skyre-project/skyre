// LocalMapMenu -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/interface/menus/LocalMapMenu.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct LocalMapMenu {
    SKD_METHOD void ResetMarkers();                     // sub_140993880
    static SKD_METHOD void GetPinMarkerExtents(float* rightBottomNorm /* src: GUESS (medium) */, float* topLeftNorm /* src: GUESS (medium) */, float* insetBottomRight /* src: GUESS (medium) */, float* insetTopLeft /* src: GUESS (medium) */); // sub_1409946a0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    uint32_t unk08;                          // 08
    unsigned char _pad_C[0x4];
    uint32_t markerCount;                    // 10  // src: GUESS (confidence: high) (bounds the marker array loop and is passed to the SetNumMarkers call)
    unsigned char _pad_14[0x4];
    void* markerDataInterface;               // 18  // src: GUESS (confidence: medium) (GFx object interface used to set and remove elements of the marker data array)
    uint32_t markerDataType;                 // 20  // src: GUESS (confidence: medium) (GFx value type compared with array before the old elements are removed)
    unsigned char _pad_24[0x4];
    int64_t markerDataHandle;                // 28  // src: GUESS (confidence: medium) (script array handle passed with the marker data interface)
    unsigned char _pad_30[0x303A0];
    void* mapClipInterface;                  // 303D0  // src: GUESS (confidence: medium) (GFx object interface that SetNumMarkers is invoked through)
    uint32_t mapClipType;                    // 303D8  // src: GUESS (confidence: medium) (GFx value type tested for object kinds before SetNumMarkers is invoked)
    unsigned char _pad_303DC[0x4];
    char* mapClipObject;                     // 303E0  // src: GUESS (confidence: medium) (GFx object handle passed with the interface to invoke SetNumMarkers)
    uint64_t movieView;                      // 303E8  // src: GUESS (confidence: medium) (released through GFxMovieView Release when the menu is destroyed)
    unsigned char _pad_303F0[0xC];
    uint8_t isLocalMapShown;                 // 303FC  // src: GUESS (confidence: medium) (MapMenu toggles it through SetRenderLocalMap; updates only run when set)
};
static_assert(offsetof(LocalMapMenu, isLocalMapShown) == 0x303FC, "LocalMapMenu layout");
