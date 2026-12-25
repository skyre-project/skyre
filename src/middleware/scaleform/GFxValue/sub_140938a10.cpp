// name: Compass::SetMarkers  // src: GUESS (confidence: high) (fills the array of markers and calls SetCompassMarkers of the movie)
// Gives the compass of the HUD its markers, the one that the player has set on the map first.
#include "gfx_value.h"
#include "global_names.h"  // global names

namespace {
struct Compass {
    char unk00[0x10];                   // 00
    gfx::PlayerValue movie;             // 10
    gfx::PlayerValue markers;           // 28  an array of numbers, four for every marker
};
static_assert(offsetof(Compass, markers) == 0x28, "layout");

struct PlayerCharacter {
    char unk000[0x934];                 // 000
    unsigned playerMapMarker;           // 934  a handle
    void* worldSpaces;                  // 938
};
static_assert(offsetof(PlayerCharacter, playerMapMarker) == 0x934 && offsetof(PlayerCharacter, worldSpaces) == 0x938, "PlayerCharacter layout");

constexpr unsigned kNumbersOfMarker = 4;
}  // namespace

extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned DAT_14219e55c;  // the handle of nothing
extern "C" gfx::PlayerValue DAT_1432567b0[];  // the numbers of all markers
extern "C" unsigned DAT_1432566b0;  // the kind of marker that the player has set
extern "C" unsigned DAT_143257c6c;  // how many markers there are
extern "C" bool AreMarkersInSameWorld(void* worldSpaces);  // 14099a5a0: is the marker in this world
extern "C" void Map_GetVisibleTarget(unsigned* result, unsigned* marker, void* worldSpaces, int unk4, bool unk5);  // 140999780: what has to be shown for it here
extern "C" void Compass_AddTargetEntry(gfx::PlayerValue* numbers, gfx::PlayerValue* numbers2, void* unk3, unsigned* marker, unsigned kind);  // 14093c540: AddTargetEntry
extern "C" bool GFxValue_ObjectInterface_SetArraySize(void* objectInterface, void* array, unsigned size);  // 140cf72b0: SetArraySize
extern "C" bool GFxValue_ObjectInterface_SetElement(void* objectInterface, void* array, unsigned index, const gfx::PlayerValue* value);  // 140cf8100: SetElement
extern "C" bool GFxValue_ObjectInterface_Invoke(void* objectInterface, void* object, gfx::PlayerValue* result, const char* name, const gfx::PlayerValue* arguments,
                                                size_t argumentCount, bool isDisplayObject);  // Invoke

extern "C" bool sub_140938a10(Compass* self) {
    if (g_pPlayer->playerMapMarker != BSUntypedPointerHandle_16_10_hNull && AreMarkersInSameWorld(g_pPlayer->worldSpaces)) {
        unsigned marker = g_pPlayer->playerMapMarker;
        unsigned shownMarker;
        Map_GetVisibleTarget(&shownMarker, &marker, g_pPlayer->worldSpaces, 1, false);
        marker = shownMarker;
        Compass_AddTargetEntry(g_FloatingQuestMarker_Update_pGFxValue, g_FloatingQuestMarker_Update_pGFxValue, nullptr, &marker, g_Compass_int);
    }
    const unsigned count = kNumbersOfMarker * g_HUDMenu_ProcessMessage_index;
    GFxValue_ObjectInterface_SetArraySize(self->markers.objectInterface, self->markers.object, count);
    for (unsigned i = 0; i < count; ++i)
        GFxValue_ObjectInterface_SetElement(self->markers.objectInterface, self->markers.object, i, &g_FloatingQuestMarker_Update_pGFxValue[i]);
    return GFxValue_ObjectInterface_Invoke(self->movie.objectInterface, self->movie.object, nullptr, "SetCompassMarkers", nullptr, 0,
                                           self->movie.Kind() == gfx::PlayerValue::kDisplayObject);
}
