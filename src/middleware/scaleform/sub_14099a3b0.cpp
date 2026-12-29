// name: MapMenuMarker::GetFrame  // src: GUESS (confidence: medium) (chooses the marker picture number from marker type, door flag and map marker data)
// The number of the picture that the map shows for a marker.
#include "pointer_handle_lookup.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
enum MarkerKind { kQuestMarker = 1,
                  kPlayerMarker = 2 };
enum MarkerPicture : unsigned {
    kPictureDoor = 0x3D,
    kPictureWithoutIndex = 0x3E,
    kPictureOwnReference = 0x3F,
    kPictureQuest = 0x40,
    kPicturePlayer = 0x41,
};

struct Reference {  // BSTSmartPointer<TESObjectREFR>
    char* object = nullptr;
    __forceinline ~Reference() {
        if (object)
            RefRelease(RefSub(object));
    }
};
}  // namespace

extern "C" unsigned DAT_143258c08;  // a reference's handle
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(const unsigned* handle, char** reference);  // 14017ed00: BSPointerHandleManagerInterface::GetSmartPointer
extern "C" void* TESObjectREFR_GetTeleport(char* reference);  // 140301090
extern "C" unsigned MapMarkerData_GetMarkerType(const TESFullName* mapMarkerData);  // 140190bc0: the marker's type

extern "C" unsigned sub_14099a3b0(const clib::MapMenuMarker* self) {
    if (self->type == kQuestMarker) {
        Reference reference;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&self->ref, &reference.object);
        if ((reference.object && TESObjectREFR_GetTeleport(reference.object)) || self->ref == MapMarker_hPlayerMarkerLoc_S)
            return kPictureOwnReference;
        return self->index == -1 ? kPictureWithoutIndex : kPictureQuest;
    }
    if (self->type == kPlayerMarker)
        return kPicturePlayer;
    if (self->door == 1)
        return kPictureDoor;
    return self->fullName ? MapMarkerData_GetMarkerType(self->fullName) : 0;
}
