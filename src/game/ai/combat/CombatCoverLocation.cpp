// CombatCoverLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatCoverLocation.h
#include "types/NiRefObject.h"
#include "types/CombatCoverLocation.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "types/CombatCoverSearchData.h"

extern "C" char DAT_1419452d8[];
#include "types/_nested.h"
#include "global_names.h"  // global names
struct BGSSaveGameBuffer;
struct CombatCoverLocation;
struct PathingStreamSaveGame;

namespace {
struct CombatManager {
    unsigned char _pad_0[0x30];
    void* coverMap;  // 30  src: GUESS (medium) (the map of reserved covers)
};
static_assert(sizeof(CombatManager) == 0x38, "CombatManager layout");
}
extern "C" void* DAT_143254a78;
extern "C" void CombatCoverMap_UnreserveCover(void* scatter, CombatCoverLocation* record) throw(...);  // 140812630
extern "C" void* NiRefObject_dtor_54f30(NiRefObject* self);  // 140854f30
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int) throw(...);  // 140639f00
extern "C" PathingStreamSaveGame* PathingStreamSaveGame_ctor(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */) throw(...);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void* a /* src: GUESS (low) */);  // 1407ac2b0
extern "C" void CombatObject_SaveGame() throw(...);  // 140854f80
namespace {
__forceinline void Put(BGSSaveGameBuffer* buffer, const void* data, unsigned size, unsigned itemSize) {
    ((void (*)(BGSSaveGameBuffer*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)(buffer, data, size, itemSize, 0u);
}

struct EdgeWriter {  // PathingStreamSaveGame
    void* stream[3];

    __forceinline EdgeWriter(BGSSaveGameBuffer* buffer) { PathingStreamSaveGame_ctor(stream, buffer); }
    __forceinline ~EdgeWriter() { PathingStreamSaveGame_dtor(stream); }

    typedef void (*Write)(EdgeWriter* self, unsigned value);
    __forceinline void WriteWith(int offset, unsigned value) { (*(Write*)((char*)stream[0] + offset))(this, value); }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
struct PathingStreamLoadGame;
struct BGSLoadGameBuffer;
extern "C" unsigned int BGSLoadGameBuffer_LoadFormID_Actor_BSUntypedPointerHandle_21_5(BGSLoadGameBuffer* self, void* outValue) throw(...);
extern "C" PathingStreamLoadGame* PathingStreamLoadGame_ctor(PathingStreamLoadGame* a, void* b) throw(...);
extern "C" void PathingStreamLoadGame_dtor(void* a);
extern "C" bool sub_1408127e0(void* self, void* a2) throw(...);
extern "C" void CombatObject_LoadGame() throw(...);
extern "C" void* DAT_1431ecc58;
namespace {
struct EdgeReader {  // PathingStreamLoadGame
    void* stream[3];

    __forceinline EdgeReader(BGSLoadGameBuffer* buffer) { PathingStreamLoadGame_ctor((PathingStreamLoadGame*)this, buffer); }
    __forceinline ~EdgeReader() { PathingStreamLoadGame_dtor(stream); }

    typedef void (*Read)(EdgeReader* self, void* value);
    __forceinline void ReadWith(int offset, void* value) { (*(Read*)((char*)stream[0] + offset))(this, value); }
};
}
extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);
namespace cover_location {
struct Point : clib::NiPoint3 {  // NiPoint3, copied member by member
    __forceinline Point() {
        x = 0.0f;
        y = 0.0f;
        z = 0.0f;
    }
    __forceinline Point(const float& px, const float& py, const float& pz) {
        x = px;
        y = py;
        z = pz;
    }
    __forceinline Point(const clib::NiPoint3& other) {
        x = other.x;
        y = other.y;
        z = other.z;
    }
    __forceinline Point(const Point& other) : Point((const clib::NiPoint3&)other) {}
    __forceinline Point& operator=(const clib::NiPoint3& other) {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
};

// CoverEdge: CombatCoverEdge, an edge of the navmesh that gives cover
struct CoverEdge {
    struct Heights {
        unsigned char cover;  // 0  src: GUESS (medium) (steps of the height that the edge covers)
        unsigned char unk1;   // 1
        unsigned char unk2;   // 2
        unsigned char isLedge;  // 3  src: GUESS (medium)
    };
    struct EdgeHandle {  // BSNavmeshEdgeHandle
        void* navmeshInfo;                    // 00  src: GUESS (medium)
        unsigned short triangle;              // 08  src: FO4_PDB (hEdge.usTriangle)
        unsigned char _pad_A[0x6];
        int edgeIndex;                        // 10  src: FO4_PDB (BSNavmeshEdgeHandle::iEdgeIndex)
        unsigned char _pad_14[0x4];

        __forceinline EdgeHandle(const EdgeHandle& other) : navmeshInfo(other.navmeshInfo), triangle(other.triangle) { edgeIndex = other.edgeIndex; }
    };
    Heights heights;                          // 00
    EdgeHandle edge;                          // 08  src: FO4_PDB (CombatCoverEdge::hEdge)
    unsigned coverKey;                        // 20  src: FO4_PDB (CombatCoverEdge::uiCoverKey)
    Point vertices[2];               // 24  src: FO4_PDB (CombatCoverEdge::VertexArray)
    Point normal;                    // 3C  src: FO4_PDB (CombatCoverEdge::Normal)
    Point direction;                 // 48  src: FO4_PDB (CombatCoverEdge::EdgeVector)
    float length;                             // 54  src: FO4_PDB (CombatCoverEdge::fLength)
};
static_assert(sizeof(CoverEdge) == 0x58, "CoverEdge layout");
}  // namespace cover_location
using namespace cover_location;
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_1419452d8[];
extern "C" volatile long DAT_14331c620;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

namespace cover_location {
struct ReferenceCounted {  // NiRefObject
    void* vtable;                             // 00
    unsigned referenceCount;                  // 08

    __forceinline ReferenceCounted() {
        vtable = vtbl_1417fffb8;
        referenceCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    }
};

struct CoverLocationVtable : ReferenceCounted {
    __forceinline CoverLocationVtable() { vtable = vtbl_1419452d8; }  // set before the members
};

struct CoverLocation : CoverLocationVtable {  // CombatCoverLocation
    enum Flags { kLowCover = 1, kLedge = 2 };  // src: GUESS (medium)

    CoverEdge edge;                           // 10  src: FO4_PDB (CombatCoverLocation::CoverEdge)
    unsigned actor;                           // 68  src: FO4_PDB (CombatCoverLocation::hActor)
    Point coverPosition;             // 6C  src: FO4_PDB (CombatCoverLocation::CoverLocation)
    Point attackPosition;            // 78  src: FO4_PDB (CombatCoverLocation::AttackLocation)
    Point threatPosition;            // 84  src: FO4_PDB (CombatCoverLocation::ThreatLocation)
    unsigned coverMapKey;                     // 90  src: GUESS (medium)
    int flags;                                // 94  src: FO4_PDB (CombatCoverLocation::Flags)
    float coverOffset;                        // 98  src: FO4_PDB (CombatCoverLocation::fCoverOffset)

    __declspec(noinline) CoverLocation(const CoverEdge& coverEdge, const CombatCoverSearchData& search, float offset)
        : edge(coverEdge), actor(0), coverPosition(NiPoint3_ZERO, g_HighProcessData_ctor_float, g_HighProcessData_ctor_float_2),
          attackPosition(NiPoint3_ZERO, g_HighProcessData_ctor_float, g_HighProcessData_ctor_float_2), threatPosition(), coverMapKey(0), flags(0), coverOffset(offset) {
        SKD_FN(140814900);
        actor = search.actorHandle;
        threatPosition = (const clib::NiPoint3&)search.threatLocation;
        coverMapKey = coverEdge.coverKey;
        if (!coverEdge.heights.isLedge)
            flags &= ~kLedge;
        else
            flags |= kLedge;
        if (coverEdge.heights.isLedge || coverEdge.heights.cover < search.actorStandCoverHeight[0])
            flags |= kLowCover;
        else
            flags &= ~kLowCover;
    }
};
static_assert(sizeof(CoverLocation) == 0xA0, "CoverLocation layout");
}  // namespace cover_location
namespace {
// The slots of the pathing streams that write and read one number.
enum StreamSlot { kEdgeIndexSlot = 0x28, kTriangleSlot = 0x30, kWriteFormSlot = 0x58, kReadFormSlot = 0x60 };

__forceinline void SaveEdge(const CoverEdge* self, BGSSaveGameBuffer* buffer) {  // CombatCoverEdge::SaveGame
    Put(buffer, &self->heights.cover, 1, 1);
    Put(buffer, &self->heights.unk1, 1, 1);
    Put(buffer, &self->heights.unk2, 1, 1);
    Put(buffer, &self->heights.isLedge, 1, 1);
    EdgeWriter writer(buffer);
    const unsigned* navmeshInfo = (const unsigned*)self->edge.navmeshInfo;  // starts with its form number
    unsigned formId = 0;
    if (navmeshInfo)
        formId = *navmeshInfo;
    writer.WriteWith(kWriteFormSlot, formId);
    writer.WriteWith(kTriangleSlot, self->edge.triangle);
    writer.WriteWith(kEdgeIndexSlot, self->edge.edgeIndex);
    Put(buffer, &self->coverKey, sizeof(self->coverKey), 4);
    Put(buffer, self->vertices, sizeof(self->vertices), 4);
    Put(buffer, &self->normal, sizeof(self->normal), 4);
    Put(buffer, &self->direction, sizeof(self->direction), 4);
    Put(buffer, &self->length, sizeof(self->length), 4);
}

__forceinline void LoadEdge(CoverEdge* self, BGSLoadGameBuffer* buffer) {  // CombatCoverEdge::LoadGame
    buffer->LoadDataEndian(&self->heights.cover, 1u);
    buffer->LoadDataEndian(&self->heights.unk1, 1u);
    buffer->LoadDataEndian(&self->heights.unk2, 1u);
    buffer->LoadDataEndian(&self->heights.isLedge, 1u);
    EdgeReader reader(buffer);
    unsigned formId = 0;
    reader.ReadWith(kReadFormSlot, &formId);
    if (formId != 0) {
        void* infoMap = BSNavmeshInfoMap_pInstance;
        self->edge.navmeshInfo = (*(void* (**)(void*, unsigned))(*(char**)infoMap + 0x10))(infoMap, formId);
    } else {
        self->edge.navmeshInfo = nullptr;
    }
    reader.ReadWith(kTriangleSlot, &self->edge.triangle);
    reader.ReadWith(kEdgeIndexSlot, &self->edge.edgeIndex);
    buffer->LoadDataEndian(&self->coverKey, sizeof(self->coverKey));
    buffer->LoadDataEndian(self->vertices, sizeof(self->vertices));
    buffer->LoadDataEndian(&self->normal, sizeof(self->normal));
    buffer->LoadDataEndian(&self->direction, sizeof(self->direction));
    buffer->LoadDataEndian(&self->length, sizeof(self->length));
}
}

namespace cover_location {
struct CoverObject {  // NiRefObject
    void* vtable;

    __forceinline ~CoverObject() { NiRefObject_dtor_54f30((NiRefObject*)this); }
};
struct ReservedCover : CoverObject {  // the destructor of CombatCoverLocation, as the deleting destructor has it
    __forceinline ~ReservedCover() {
        vtable = CombatCoverLocation_vftable;
        CombatCoverMap_UnreserveCover(((CombatManager*)pCombatManager)->coverMap, (CombatCoverLocation*)this);
    }
};
struct ReservedCoverFunction : CoverObject {  // the same as a function
    __declspec(noinline) ~ReservedCoverFunction() {
        SKD_FN(140814a90);
        vtable = CombatCoverLocation_vftable;
        CombatCoverMap_UnreserveCover(((CombatManager*)pCombatManager)->coverMap, (CombatCoverLocation*)this);
    }
};
}  // namespace cover_location

// sub_140814a90  name: CombatCoverLocation::~CombatCoverLocation  // src: LE_MAP (??1CombatCoverLocation@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Gives the cover back to the map of reserved covers.
void CombatCoverLocation::Destruct() {
    ((ReservedCoverFunction*)this)->~ReservedCoverFunction();
}

// sub_140814b50  name: CombatCoverLocation::SaveGame  // src: LE_MAP (?SaveGame@CombatCoverLocation@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of CombatCoverLocation)
// Writes the edge, the actor and the positions.
void CombatCoverLocation::Save(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140814b50);
    CoverLocation* self = (CoverLocation*)this;
    CombatObject_SaveGame();
    SaveEdge(&self->edge, apSaveGameBuffer);
    unsigned actor = self->actor;
    apSaveGameBuffer->WriteObjectHandle(&actor, 0);
    Put(apSaveGameBuffer, &self->coverPosition, sizeof(self->coverPosition), 4);
    Put(apSaveGameBuffer, &self->attackPosition, sizeof(self->attackPosition), 4);
    Put(apSaveGameBuffer, &self->threatPosition, sizeof(self->threatPosition), 4);
    Put(apSaveGameBuffer, &self->coverMapKey, sizeof(self->coverMapKey), 4);
    Put(apSaveGameBuffer, &self->flags, sizeof(self->flags), 4);
    Put(apSaveGameBuffer, &self->coverOffset, sizeof(self->coverOffset), 4);
}

// sub_140816230  name: CombatCoverLocation::`scalar deleting destructor'  // src: LE_MAP (??_GCombatCoverLocation@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatCoverLocation)
CombatCoverLocation* CombatCoverLocation::DeletingDtor(unsigned int flags) noexcept {
    SKD_FN(140816230);
    ((ReservedCover*)this)->~ReservedCover();
    if (flags & 1)
        operator_delete_sized(this, 0xa0);
    return this;
}

// sub_140814d90  name: CombatCoverLocation::LoadGame  // src: LE_MAP (?LoadGame@CombatCoverLocation@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of CombatCoverLocation)
// Reads what Save wrote; the map of reserved covers gets the location again.
void CombatCoverLocation::LoadGame_140814d90(BGSLoadGameBuffer* buffer) {
    SKD_FN(140814d90);
    CoverLocation* self = (CoverLocation*)this;
    CombatObject_LoadGame();
    LoadEdge(&self->edge, buffer);
    BGSLoadGameBuffer_LoadFormID_Actor_BSUntypedPointerHandle_21_5(buffer, &self->actor);
    buffer->LoadDataEndian(&self->coverPosition, sizeof(self->coverPosition));
    buffer->LoadDataEndian(&self->attackPosition, sizeof(self->attackPosition));
    buffer->LoadDataEndian(&self->threatPosition, sizeof(self->threatPosition));
    buffer->LoadDataEndian(&self->coverMapKey, sizeof(self->coverMapKey));
    buffer->LoadDataEndian(&self->flags, sizeof(self->flags));
    buffer->LoadDataEndian(&self->coverOffset, sizeof(self->coverOffset));
    sub_1408127e0(((CombatManager*)pCombatManager)->coverMap, this);
}

// sub_140816c80  name: CombatCoverLocation::GetObjectType  // src: LE_MAP (?GetObjectType@CombatCoverLocation@@UBEIXZ, matched by vtable slot 0x2 of CombatCoverLocation)
// The hash of the class name, computed once.
unsigned CombatCoverLocation::GetObjectType_140816c80() {
    SKD_FN(140816c80);
    static const unsigned type = BSCRC32_Hash("CombatCoverLocation");
    return type;
}

// sub_140814900  name: CombatCoverLocation::CombatCoverLocation  // src: GUESS (confidence: high) (Source comment names it as the constructor; sets vtables, copies fields from edge and segment, returns this)
// Keeps a copy of the edge and what the search knows about the actor and the threat; the actor stands offset units along the edge.
CombatCoverLocation* CombatCoverLocation::Construct_140814900(const void* coverEdge /* src: GUESS (high) */, const CombatCoverSearchData* search /* src: GUESS (high) */, float coverOffset /* src: FO4_PDB */) {
    __assume(this != nullptr);
    return (CombatCoverLocation*)new ((void*)this) CoverLocation(*(const CoverEdge*)coverEdge, *search, coverOffset);
}
