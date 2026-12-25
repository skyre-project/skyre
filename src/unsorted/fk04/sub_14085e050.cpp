// name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>::IsGoalNode  // src: LE_MAP (?IsGoalNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@MAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@@Z, matched by vtable slot 0x2 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@)
// A node is a goal when the target location search accepts its triangle; without such a search only the triangle the
// path started out for is.
struct CombatTargetLocationSearch;

namespace {
struct TriLocation {  // BSFastNavmeshTriLocation
    const void* navmesh;                // 00
    unsigned short triangle;            // 08

    bool operator==(const TriLocation& other) const { return navmesh == other.navmesh && triangle == other.triangle; }
};

struct Node {  // AStarNode
    void* unk00;                        // 00
    TriLocation location;               // 08
};

struct NavmeshSearch {
    unsigned char _pad_0[0x1E8];
    TriLocation goal;  // 1E8
    unsigned char _pad_1F8[0x10];
    CombatTargetLocationSearch* targetSearch;  // 208
    void* path;                                // 210
};
static_assert(sizeof(NavmeshSearch) == 0x218, "NavmeshSearch layout");
}

extern "C" bool CombatTargetLocationSearch_FindGoal(CombatTargetLocationSearch* search, const TriLocation* location, void* path);  // 140858f30

extern "C" bool sub_14085e050(const NavmeshSearch* self, const Node* node) {
    if (self->targetSearch)
        return CombatTargetLocationSearch_FindGoal(self->targetSearch, &node->location, self->path);
    return node->location == self->goal;
}
