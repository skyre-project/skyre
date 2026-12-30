// name: MovementControllerAI::ClearEntries  // src: GUESS (confidence: low) (loops over 0xA8-byte entries calling a per-entry cleanup, frees the array, zeroes the count at +0x18)
// sub_141216a90: if array at +8 non-null, call sub_141247d70 per 0xA8 entry, then sub_140ce11f0(this) and zero count at +0x18; tail-calls sub_140ce0ca0(&count).

namespace {
// Struct_141216a90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141216a90_self {
    unsigned char _pad_0[0x8];
    char* polygons;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char polygonCount[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141216a90_self) == 0x20, "Struct_141216a90_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void VelocityObstacle_ObstaclePolygon_dtor(void* record /* src: GUESS (medium) */);  // 141247d70

extern "C" void sub_141216a90(Struct_141216a90_self* self /* src: GUESS (medium) */) {
    char* entry = self->polygons;  // src: GUESS (medium) array base at +8
    unsigned int* count = (unsigned int*)&self->polygonCount;  // src: GUESS (medium) count at +0x18
    try {
        if (entry) {
            if (*count) {
                size_t remaining = *count;  // src: GUESS (medium) loop counter
                do {
                    VelocityObstacle_ObstaclePolygon_dtor(entry);  // MovementPlannerAgentNavmeshBounds::ClearRecord per entry
                    entry += 0xA8;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(self);  // BSScrapArray::Clear
            *count = 0;
        }
    } catch (...) {
        throw;
    }
    BSTArrayBase_dtor_e0ca0(count);
}
