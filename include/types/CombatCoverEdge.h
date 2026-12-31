// CombatCoverEdge -- an edge of the navmesh that gives cover.
// Declares the methods of src/game/ai/combat/CombatCoverEdge.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct BSNavmeshInfo;
struct CombatCoverEdge {
    struct Heights {
        uint8_t cover;                        // 00  // src: GUESS (confidence: medium) (steps of the height that the edge covers: CheckCover takes it times 16, 15 is unlimited)
        uint8_t unk01;                        // 01
        uint8_t unk02;                        // 02
        uint8_t isLedge;                      // 03  // src: GUESS (confidence: medium) (when set the positions are moved by the ledge distance)
    };
    struct EdgeHandle {  // BSNavmeshEdgeHandle
        BSNavmeshInfo* navmeshInfo;           // 00  // src: GUESS (confidence: medium) (found in the navmesh info map by its form number)
        uint16_t triangle;                    // 08  // src: FO4_PDB (hEdge.usTriangle)
        unsigned char _pad_A[0x6];
        int32_t edgeIndex;                    // 10  // src: FO4_PDB (BSNavmeshEdgeHandle::iEdgeIndex)
        unsigned char _pad_14[0x4];
    };

    Heights heights;                          // 00  // src: GUESS (confidence: medium) (copied as one record)
    unsigned char _pad_4[0x4];
    EdgeHandle edgeHandle;                    // 08  // src: FO4_PDB (CombatCoverEdge::hEdge)
    uint32_t coverKey;                        // 20  // src: FO4_PDB (CombatCoverEdge::uiCoverKey)
    clib::NiPoint3 vertices[2];               // 24  // src: FO4_PDB (CombatCoverEdge::VertexArray)
    clib::NiPoint3 normal;                    // 3C  // src: FO4_PDB (CombatCoverEdge::Normal)
    clib::NiPoint3 edgeVector;                // 48  // src: FO4_PDB (CombatCoverEdge::EdgeVector) unit length
    float length;                             // 54  // src: FO4_PDB (CombatCoverEdge::fLength)

    SKD_METHOD bool CheckCover(void* probe__p, long long pos /* src: GUESS (low) */); // sub_140813280
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */); // sub_1408134c0
};

static_assert(sizeof(CombatCoverEdge) == 0x58 && sizeof(CombatCoverEdge::EdgeHandle) == 0x18, "CombatCoverEdge layout");
static_assert(offsetof(CombatCoverEdge, coverKey) == 0x20 && offsetof(CombatCoverEdge, normal) == 0x3C && offsetof(CombatCoverEdge, length) == 0x54, "CombatCoverEdge layout");
