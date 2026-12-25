// name: bhkCharacterController::CheckLayerForGoodPos  // src: LE_MAP (?CheckLayerForGoodPos@bhkCharacterController@@SA_NW4COL_LAYER@@ABUCheckGoodType@1@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// Tells whether an object of this collision layer counts when the game looks for a good position for a character. Some
// layers never count, others only if the caller asked for their kind.
namespace {
// Layer names src: COMMONLIB (COL_LAYER)
enum CollisionLayer {
    kUnidentified,
    kStatic,
    kAnimStatic,
    kTransparent,
    kClutter,
    kWeapon,
    kProjectile,
    kSpell,
    kBiped,
    kTrees,
    kProps,
    kWater,
    kTrigger,
    kTerrain,
    kTrap,
    kNonCollidable,
    kCloudTrap,
    kGround,
    kPortal,
    kDebrisSmall,
    kDebrisLarge,
    kAcousticSpace,
    kActorZone,
    kProjectileZone,
    kGasTrap,
    kShellCasting,
    kTransparentWall,
    kInvisibleWall,
    kTransparentSmallAnim,
    kClutterLarge,
    kCharController,
    kStairHelper,
    kDeadBip,
    kBipedNoCC,
    kAvoidBox,
    kCollisionBox,
    kCameraSphere,
    kDoorDetection,
    kConeProjectile,
    kCamera
};

struct CheckGoodType {
    bool triggers;                      // 00
    bool characters;                    // 01
    bool ground;                        // 02
    bool statics;                       // 03
};
}

extern "C" bool sub_1410669f0(CollisionLayer layer, const CheckGoodType* wanted) {
    switch (layer) {
    case kStatic:
    case kAnimStatic:
    case kTransparent:
    case kTrees:
    case kTerrain:
    case kTransparentWall:
    case kInvisibleWall:
    case kTransparentSmallAnim:
    case kStairHelper:
        return wanted->statics;
    case kTrigger:
    case kTrap:
    case kCloudTrap:
    case kActorZone:
    case kProjectileZone:
    case kGasTrap:
        return wanted->triggers;
    case kBiped:
    case kCharController:
    case kDeadBip:
    case kBipedNoCC:
        return wanted->characters;
    case kGround:
        return wanted->ground;
    case kClutter:
    case kWeapon:
    case kProjectile:
    case kSpell:
    case kProps:
    case kWater:
    case kNonCollidable:
    case kPortal:
    case kDebrisSmall:
    case kDebrisLarge:
    case kAcousticSpace:
    case kShellCasting:
    case kClutterLarge:
    case kAvoidBox:
    case kCollisionBox:
    case kCameraSphere:
    case kDoorDetection:
    case kConeProjectile:
    case kCamera:
        return false;
    default:
        return true;
    }
}
