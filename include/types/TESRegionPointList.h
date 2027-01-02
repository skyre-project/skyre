// TESRegionPointList -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/TESRegionPointList.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESFile;  // classhdr: method type
struct TESRegionPointList {
    SKD_METHOD char Validate(char abMinPointsTest /* name src: FO4_PDB */); // sub_14025ab40
    SKD_METHOD void* Destruct_1402599f0();              // sub_1402599f0
    SKD_METHOD char LoadPoints(TESFile* apFile /* name src: FO4_PDB */); // sub_140259ae0
    SKD_METHOD char Add(float* point /* src: GUESS (medium) */, float minDist /* src: GUESS (low) */); // sub_140259d60
    SKD_METHOD char AddBetweenPoints(float* point /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */); // sub_140259f70
    __declspec(noinline) char RemoveRPL(void* node__p, float bound /* src: GUESS (low) */); // sub_14025a0e0
    SKD_METHOD void Clear();                            // sub_14025a220
    SKD_METHOD void* Copy(void* existingNode__p);       // sub_14025aa30
    SKD_METHOD char CanAddBetweenPoints(void* query__p, float radius /* src: GUESS (medium) */); // sub_14025ac10
    SKD_METHOD bool IsInsideRegion(float* pt /* src: GUESS (medium) */); // sub_14025ad80
    SKD_METHOD float GetScaleBasedOnLocation(float* point /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */); // sub_14025af60
    SKD_METHOD float* GetNearestPoint(float* target /* src: GUESS (medium) */); // sub_14025b1d0
    SKD_METHOD char SegmentIntersects(void* ctxA__p, void* ctxB__p); // sub_14025b250
    SKD_METHOD float CalcDistanceToPoint(float* point /* src: GUESS (medium) */); // sub_14025b2d0
    SKD_METHOD float* Find(float* needle /* src: GUESS (medium) */, float tolerance /* src: GUESS (medium) */);        // sub_14025a430
    SKD_METHOD float GetMinX();                         // sub_14025a500
    SKD_METHOD float GetMaxX();                         // sub_14025a550
    SKD_METHOD float GetMinY();                         // sub_14025a5a0
    SKD_METHOD float GetMaxY();                         // sub_14025a5f0
    SKD_METHOD char SelfIntersects(char allowWrap /* src: GUESS (low) */); // sub_14025acb0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* item;                              // 00  // src: FO4_PDB (confidence: high) TESRegionPointList::m_item (point held by each list node in Copy and GetNearestPoint)
    TESRegionPointList* next;                // 08  // src: GUESS (confidence: high) (link to the next node of the point list, followed when walking it)  // type src: EXE (the code stores or reads this class here)
    unsigned char _pad_10[0x8];
    char ownsPointMemory;                    // 18  // src: FO4_PDB (confidence: high) TESRegionPointList::bOwnsPointMemory (copied to the new list and decides whether points are copied)
    unsigned char _pad_19[0x3];
    float minX;                              // 1C  // src: GUESS (confidence: high) (lowered to a new point's X in Add and used by IsInsideRegion)
    float minY;                              // 20  // src: GUESS (confidence: high) (lowered to a new point's Y in Add and used by IsInsideRegion)
    float maxX;                              // 24  // src: GUESS (confidence: high) (raised to a new point's X in Add and used by IsInsideRegion)
    float maxY;                              // 28  // src: GUESS (confidence: high) (raised to a new point's Y in Add and used by IsInsideRegion)
    unsigned char _pad_2C[0x4];
    uint32_t count;                          // 30  // src: FO4_PDB (confidence: medium) (TESRegionPointList::iCount)
};
static_assert(offsetof(TESRegionPointList, count) == 0x30, "TESRegionPointList layout");
