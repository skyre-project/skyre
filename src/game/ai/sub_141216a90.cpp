// name: MovementControllerAI::ClearEntries  // src: GUESS (confidence: low) (loops over 0xA8-byte entries calling a per-entry cleanup, frees the array, zeroes the count at +0x18)
#include "bst_scrap_array_clear_dtor.h"

extern "C" void VelocityObstacle_ObstaclePolygon_dtor(void* item) throw(...);  // 141247d70

extern "C" void sub_141216a90(bst_destroy::ScrapArray<bst_destroy::ScrapItem<0xa8, VelocityObstacle_ObstaclePolygon_dtor>>* array) noexcept {
    array->~ScrapArray();
}
