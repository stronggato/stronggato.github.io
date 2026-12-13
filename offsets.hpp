#pragma once

#include <cstdint>

// Dumped by: classdumper
// Timestamp (HH:MM:SS | DD-MM-YYYY): 20:42:57 | 13-12-2026
// Roblox version: version-70bb79661b974de9
// verified=3956 verified-static=35 verified-ref=8 sus=1267 unverified=1636

namespace Offsets
{
    namespace CornerWedgePartData
    {
        inline constexpr std::uintptr_t CustomPhysicalProperties = 0x18;
        inline constexpr std::uintptr_t CurrentPhysicalProperties = 0x240;
    }

    namespace FlagStandData
    {
        inline constexpr std::uintptr_t CustomPhysicalProperties = 0x18;
        inline constexpr std::uintptr_t CurrentPhysicalProperties = 0x240;
    }

    namespace FormFactorPartData
    {
        inline constexpr std::uintptr_t CustomPhysicalProperties = 0x18;
        inline constexpr std::uintptr_t CurrentPhysicalProperties = 0x240;
    }

    namespace IntersectOperationData
    {
        inline constexpr std::uintptr_t CustomPhysicalProperties = 0x18;
        inline constexpr std::uintptr_t CurrentPhysicalProperties = 0x240;
    }

    namespace MeshPartData
    {
        inline constexpr std::uintptr_t CustomPhysicalProperties = 0x18;
        inline constexpr std::uintptr_t CurrentPhysicalProperties = 0x240;
    }

    namespace NegateOperationData
    {
        inline constexpr std::uintptr_t CustomPhysicalProperties = 0x18;
        inline constexpr std::uintptr_t CurrentPhysicalProperties = 0x240;
    }

    namespace PartData
    {
        inline constexpr std::uintptr_t CustomPhysicalProperties = 0x18;
        inline constexpr std::uintptr_t CurrentPhysicalProperties = 0x240;
    }

    namespace PartOperationData
    {
        inline constexpr std::uintptr_t CustomPhysicalProperties = 0x18;
        inline constexpr std::uintptr_t CurrentPhysicalProperties = 0x240;
    }

    namespace PlatformData
    {
        inline constexpr std::uintptr_t CustomPhysicalProperties = 0x18;
        inline constexpr std::uintptr_t CurrentPhysicalProperties = 0x240;
    }

    namespace Primitive
    {
        inline constexpr std::uintptr_t CustomPhysicalProperties = 0x18;
        inline constexpr std::uintptr_t CurrentPhysicalProperties = 0x240;
    }

    namespace ScrollingFrameData
    {
        inline constexpr std::uintptr_t AbsoluteCanvasSize = 0x8;
        inline constexpr std::uintptr_t AbsoluteWindowSize = 0x8;
    }

    namespace SeatData
    {
        inline constexpr std::uintptr_t CustomPhysicalProperties = 0x18;
        inline constexpr std::uintptr_t CurrentPhysicalProperties = 0x240;
    }

    namespace SkateboardPlatformData
    {
        inline constexpr std::uintptr_t CustomPhysicalProperties = 0x18;
        inline constexpr std::uintptr_t CurrentPhysicalProperties = 0x240;
    }

    namespace SpawnLocationData
    {
        inline constexpr std::uintptr_t CustomPhysicalProperties = 0x18;
        inline constexpr std::uintptr_t CurrentPhysicalProperties = 0x240;
    }

    namespace StatsData
    {
        inline constexpr std::uintptr_t InstanceCount = 0x28;
    }

    namespace TerrainData
    {
        inline constexpr std::uintptr_t CustomPhysicalProperties = 0x18;
        inline constexpr std::uintptr_t CurrentPhysicalProperties = 0x240;
    }

    namespace TriangleMeshPartData
    {
        inline constexpr std::uintptr_t CustomPhysicalProperties = 0x18;
        inline constexpr std::uintptr_t CurrentPhysicalProperties = 0x240;
    }

    namespace TrussPartData
    {
        inline constexpr std::uintptr_t CustomPhysicalProperties = 0x18;
        inline constexpr std::uintptr_t CurrentPhysicalProperties = 0x240;
    }

    namespace UnionOperationData
    {
        inline constexpr std::uintptr_t CustomPhysicalProperties = 0x18;
        inline constexpr std::uintptr_t CurrentPhysicalProperties = 0x240;
    }

    namespace VehicleSeatData
    {
        inline constexpr std::uintptr_t CustomPhysicalProperties = 0x18;
        inline constexpr std::uintptr_t CurrentPhysicalProperties = 0x240;
    }

    namespace VideoCaptureServiceData
    {
        inline constexpr std::uintptr_t Active = 0x8;
    }

    namespace WedgePartData
    {
        inline constexpr std::uintptr_t CustomPhysicalProperties = 0x18;
        inline constexpr std::uintptr_t CurrentPhysicalProperties = 0x240;
    }

    namespace Instance
    {
        inline constexpr std::uintptr_t ClassName = 0x18;
        inline constexpr std::uintptr_t Name = 0x70;
        inline constexpr std::uintptr_t Parent = 0x60;
    }

    namespace Accessory // : Accoutrement
    {
        inline constexpr std::uintptr_t AttachmentForward = 0xA8;
        inline constexpr std::uintptr_t AttachmentPos = 0xC4;
        inline constexpr std::uintptr_t BackendAccoutrementState = 0xD0;
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AccessoryDescription // : Instance
    {
        inline constexpr std::uintptr_t AssetId = 0xA8;
        inline constexpr std::uintptr_t AttachmentForward = 0xA8;
        inline constexpr std::uintptr_t AttachmentPos = 0xC4;
        inline constexpr std::uintptr_t BackendAccoutrementState = 0xD0;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t IsLayered = 0xE0;
        inline constexpr std::uintptr_t Order = 0xD8;
        inline constexpr std::uintptr_t Position = 0xB0;
        inline constexpr std::uintptr_t Puffiness = 0xDC;
        inline constexpr std::uintptr_t Rotation = 0xBC;
        inline constexpr std::uintptr_t Scale = 0xC8;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AccountService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Accoutrement // : Instance
    {
        inline constexpr std::uintptr_t AttachmentForward = 0xA8;
        inline constexpr std::uintptr_t AttachmentPos = 0xC4;
        inline constexpr std::uintptr_t BackendAccoutrementState = 0xD0;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AchievementService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Actor // : Model
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x280;
        inline constexpr std::uintptr_t AbsoluteRotation = 0x368; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0xDC;
        inline constexpr std::uintptr_t Active = 0x74;
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x298;
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t EnableVideoAds = 0xDC;
        inline constexpr std::uintptr_t IsNotOccluded = 0xBD;
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ModelMeshSize = 0x130;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104;
        inline constexpr std::uintptr_t ResetOnSpawn = 0x261;
        inline constexpr std::uintptr_t Scale = 0x144;
        inline constexpr std::uintptr_t ScaleFactor = 0x144;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8;
        inline constexpr std::uintptr_t TabKeyboardNavigation = 0x262;
        inline constexpr std::uintptr_t TotalGroupScale = 0xB8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AdGui // : SurfaceGuiBase
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x2E0;
        inline constexpr std::uintptr_t AbsoluteRotation = 0x3C8; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0xFC;
        inline constexpr std::uintptr_t Active = 0xD4;
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x2F8;
        inline constexpr std::uintptr_t DataCost = 0x1A8;
        inline constexpr std::uintptr_t EnableVideoAds = 0xFC;
        inline constexpr std::uintptr_t IsNotOccluded = 0x11D;
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104;
        inline constexpr std::uintptr_t ResetOnSpawn = 0x261;
        inline constexpr std::uintptr_t SerializedOverrides = 0x108;
        inline constexpr std::uintptr_t TabKeyboardNavigation = 0x262;
        inline constexpr std::uintptr_t TotalGroupScale = 0x118;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AdPlacement // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t PlacementId = 0xD8; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t Visible = 0xE4; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace AdPortal // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t PortalVersion = 0x78; // sus:anchor-zone
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace AdService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AdvancedDragger // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace AirController // : ControllerBase
    {
        inline constexpr std::uintptr_t BalanceRigidityEnabled = 0xA5;
        inline constexpr std::uintptr_t BalanceSpeed = 0xD8;
        inline constexpr std::uintptr_t DataCost = 0x1B0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t MaintainAngularMomentum = 0xE8;
        inline constexpr std::uintptr_t MaintainLinearMomentum = 0xE9;
        inline constexpr std::uintptr_t MoveSpeedFactor = 0xA0;
        inline constexpr std::uintptr_t SerializedOverrides = 0x110; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TurnSpeedFactor = 0xE4;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AlignOrientation // : Constraint
    {
        inline constexpr std::uintptr_t DataCost = 0x240; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0xA1;
        inline constexpr std::uintptr_t LookAtPosition = 0x180;
        inline constexpr std::uintptr_t MaxAngularVelocity = 0x18C;
        inline constexpr std::uintptr_t MaxTorque = 0x190;
        inline constexpr std::uintptr_t PrimaryAxis = 0x108;
        inline constexpr std::uintptr_t PrimaryAxisOnly = 0x19C;
        inline constexpr std::uintptr_t ReactionTorqueEnabled = 0x19D;
        inline constexpr std::uintptr_t Responsiveness = 0x198;
        inline constexpr std::uintptr_t RigidityEnabled = 0x19E;
        inline constexpr std::uintptr_t SecondaryAxis = 0x210;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AlignPosition // : Constraint
    {
        inline constexpr std::uintptr_t ApplyAtCenterOfMass = 0x188;
        inline constexpr std::uintptr_t DataCost = 0x240; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0xA1;
        inline constexpr std::uintptr_t MaxAxesForce = 0x158;
        inline constexpr std::uintptr_t MaxForce = 0x178;
        inline constexpr std::uintptr_t MaxVelocity = 0x17C;
        inline constexpr std::uintptr_t Position = 0x164;
        inline constexpr std::uintptr_t ReactionForceEnabled = 0x189;
        inline constexpr std::uintptr_t Responsiveness = 0x184;
        inline constexpr std::uintptr_t RigidityEnabled = 0x18A;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AnalyticsService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AngularVelocity // : Constraint
    {
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Enabled = 0xA1;
        inline constexpr std::uintptr_t ReactionTorqueEnabled = 0x74;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AnimatedImageService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Animation // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AnimationClip // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Length = 0x2A0; // sus:type-mismatch
        inline constexpr std::uintptr_t Loop = 0xB4; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace AnimationClipProvider // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AnimationConstraint // : Constraint
    {
        inline constexpr std::uintptr_t AngularDamping = 0x158;
        inline constexpr std::uintptr_t AngularStrength = 0x15C;
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t EnableSkinning = 0x170;
        inline constexpr std::uintptr_t Enabled = 0xA1;
        inline constexpr std::uintptr_t IsKinematic = 0x171;
        inline constexpr std::uintptr_t LinearDamping = 0x160;
        inline constexpr std::uintptr_t MaxForce = 0x168;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AnimationController // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AnimationFromVideoCreatorService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace AnimationGraphDefinition // : AnimationClip
    {
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Length = 0x2A0; // sus:type-mismatch
        inline constexpr std::uintptr_t Loop = 0xB4;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AnimationNodeDefinition // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AnimationPlayer // : Instance
    {
        inline constexpr std::uintptr_t CurrentFrame = 0xE0; // unverified
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t Loop = 0xEC; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t Speed = 0xE4; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace AnimationRigData // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AnimationStreamTrack // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t IsPlaying = 0x250; // sus:type-mismatch
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t WeightCurrent = 0x2A8; // sus:type-mismatch
        inline constexpr std::uintptr_t WeightTarget = 0x68; // sus:anchor-zone
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace AnimationTrack // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t IsPlaying = 0x290; // sus:type-mismatch
        inline constexpr std::uintptr_t Looped = 0xCD;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Speed = 0xBC;
        inline constexpr std::uintptr_t TimePosition = 0xC0;
        inline constexpr std::uintptr_t WeightCurrent = 0x2E8; // sus:type-mismatch
        inline constexpr std::uintptr_t WeightTarget = 0xC8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace AnimationValueNodeDefinition // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AnimationValueOutputDefinition // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Animator // : Instance
    {
        inline constexpr std::uintptr_t AnimTrackMetadata0 = 0x38C;
        inline constexpr std::uintptr_t AnimTrackMetadata1 = 0x390;
        inline constexpr std::uintptr_t AnimTrackMetadata10 = 0x394;
        inline constexpr std::uintptr_t AnimTrackMetadata11 = 0x398;
        inline constexpr std::uintptr_t AnimTrackMetadata12 = 0x39C;
        inline constexpr std::uintptr_t AnimTrackMetadata13 = 0x3A0;
        inline constexpr std::uintptr_t AnimTrackMetadata14 = 0x3A4;
        inline constexpr std::uintptr_t AnimTrackMetadata15 = 0x3A8;
        inline constexpr std::uintptr_t AnimTrackMetadata2 = 0x3AC;
        inline constexpr std::uintptr_t AnimTrackMetadata3 = 0x3B0;
        inline constexpr std::uintptr_t AnimTrackMetadata4 = 0x3B4;
        inline constexpr std::uintptr_t AnimTrackMetadata5 = 0x3B8;
        inline constexpr std::uintptr_t AnimTrackMetadata6 = 0x3BC;
        inline constexpr std::uintptr_t AnimTrackMetadata7 = 0x3C0;
        inline constexpr std::uintptr_t AnimTrackMetadata8 = 0x3C4;
        inline constexpr std::uintptr_t AnimTrackMetadata9 = 0x3C8;
        inline constexpr std::uintptr_t AnimationId0 = 0x2D8; // sus:value
        inline constexpr std::uintptr_t AnimationId1 = 0x2E0; // sus:value
        inline constexpr std::uintptr_t AnimationId10 = 0x2E8; // sus:value
        inline constexpr std::uintptr_t AnimationId11 = 0x2F0; // sus:value
        inline constexpr std::uintptr_t AnimationId12 = 0x2F8; // sus:value
        inline constexpr std::uintptr_t AnimationId13 = 0x300; // sus:value
        inline constexpr std::uintptr_t AnimationId14 = 0x308; // sus:value
        inline constexpr std::uintptr_t AnimationId15 = 0x310; // sus:value
        inline constexpr std::uintptr_t AnimationId2 = 0x318; // sus:value
        inline constexpr std::uintptr_t AnimationId3 = 0x320; // sus:value
        inline constexpr std::uintptr_t AnimationId4 = 0x328; // sus:value
        inline constexpr std::uintptr_t AnimationId5 = 0x330; // sus:value
        inline constexpr std::uintptr_t AnimationId6 = 0x338; // sus:value
        inline constexpr std::uintptr_t AnimationId7 = 0x340; // sus:value
        inline constexpr std::uintptr_t AnimationId8 = 0x348; // sus:value
        inline constexpr std::uintptr_t AnimationId9 = 0x350; // sus:value
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t FacsReplicationData = 0xA0;
        inline constexpr std::uintptr_t PreferLodEnabled = 0x3CC;
        inline constexpr std::uintptr_t RootMotionWeight = 0x388;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AppAgeSignalsService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace AppLifecycleObserverService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AppRatingPromptService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace AppStorageService // : LocalStorageService
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AppUpdateService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ArcHandles // : HandlesBase
    {
        inline constexpr std::uintptr_t Axes = 0x108;
        inline constexpr std::uintptr_t DataCost = 0x1F8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t MouseButton1DownConnectionCount = 0x10C;
        inline constexpr std::uintptr_t MouseButton1UpConnectionCount = 0x110;
        inline constexpr std::uintptr_t MouseDragConnectionCount = 0x114;
        inline constexpr std::uintptr_t MouseEnterConnectionCount = 0x118;
        inline constexpr std::uintptr_t MouseLeaveConnectionCount = 0x11C;
        inline constexpr std::uintptr_t SerializedOverrides = 0x158; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Visible = 0x120; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AssetCounterService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace AssetDeliveryProxy // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t Port = 0xF0; // sus:type-mismatch
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t StartServer = 0xD4; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace AssetPatchSettings // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace AssetQualityService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace AssetService // : Instance
    {
        inline constexpr std::uintptr_t BackAccessoryOverride = 0x98;
        inline constexpr std::uintptr_t BackAccessoryOverrideStorage = 0x98;
        inline constexpr std::uintptr_t CustomBackAccessoryId = 0xA0;
        inline constexpr std::uintptr_t CustomFaceAccessoryEnabled = 0x131;
        inline constexpr std::uintptr_t CustomFaceAccessoryId = 0xA8;
        inline constexpr std::uintptr_t CustomFrontAccessoryEnabled = 0x132;
        inline constexpr std::uintptr_t CustomFrontAccessoryId = 0xB0;
        inline constexpr std::uintptr_t CustomHairAccessoryEnabled = 0x133;
        inline constexpr std::uintptr_t CustomHairAccessoryId = 0xB8;
        inline constexpr std::uintptr_t CustomHeadAccessoryEnabled = 0x134;
        inline constexpr std::uintptr_t CustomHeadAccessoryId = 0xC0;
        inline constexpr std::uintptr_t CustomNeckAccessoryEnabled = 0x135;
        inline constexpr std::uintptr_t CustomNeckAccessoryId = 0xC8;
        inline constexpr std::uintptr_t CustomShoulderAccessoryEnabled = 0x136;
        inline constexpr std::uintptr_t CustomShoulderAccessoryId = 0xD0;
        inline constexpr std::uintptr_t CustomWaistAccessoryEnabled = 0x137;
        inline constexpr std::uintptr_t CustomWaistAccessoryId = 0xD8;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t EnableEmissives = 0x138;
        inline constexpr std::uintptr_t EnableSound = 0x139;
        inline constexpr std::uintptr_t EnableSpawnEffects = 0x13A;
        inline constexpr std::uintptr_t EnableVFX = 0x13B;
        inline constexpr std::uintptr_t FaceAccessoryOverride = 0xE0;
        inline constexpr std::uintptr_t FaceAccessoryOverrideStorage = 0xE0;
        inline constexpr std::uintptr_t FrontAccessoryOverride = 0xE8;
        inline constexpr std::uintptr_t FrontAccessoryOverrideStorage = 0xE8;
        inline constexpr std::uintptr_t HairAccessoryOverride = 0xF0;
        inline constexpr std::uintptr_t HairAccessoryOverrideStorage = 0xF0;
        inline constexpr std::uintptr_t HeadAccessoryOverride = 0xF8;
        inline constexpr std::uintptr_t HeadAccessoryOverrideStorage = 0xF8;
        inline constexpr std::uintptr_t LimitBounds = 0x98; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t NeckAccessoryOverride = 0x100;
        inline constexpr std::uintptr_t NeckAccessoryOverrideStorage = 0x100;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ShoulderAccessoryOverride = 0x108;
        inline constexpr std::uintptr_t ShoulderAccessoryOverrideStorage = 0x108;
        inline constexpr std::uintptr_t WaistAccessoryOverride = 0x110;
        inline constexpr std::uintptr_t WaistAccessoryOverrideStorage = 0x110;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AssetSoundEffect // : CustomSoundEffect
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // unverified
        inline constexpr std::uintptr_t Enabled = 0xA4; // unverified
        inline constexpr std::uintptr_t Priority = 0xA0; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Atmosphere // : Instance
    {
        inline constexpr std::uintptr_t Color = 0xA0;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Decay = 0xAC;
        inline constexpr std::uintptr_t Density = 0xB8;
        inline constexpr std::uintptr_t Glare = 0xBC;
        inline constexpr std::uintptr_t Haze = 0xC0;
        inline constexpr std::uintptr_t Offset = 0xC4;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t StartDistance = 0xC8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AtmosphereSensor // : SensorBase
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Attachment // : Instance
    {
        inline constexpr std::uintptr_t CFrame = 0x74; // sus:value
        inline constexpr std::uintptr_t DataCost = 0x148; // sus:value
        inline constexpr std::uintptr_t Orientation = 0x80;
        inline constexpr std::uintptr_t Position = 0xAC;
        inline constexpr std::uintptr_t Rotation = 0x80;
        inline constexpr std::uintptr_t SecondaryAxis = 0xB8;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t Visible = 0xC4;
        inline constexpr std::uintptr_t WorldCFrame = 0x74; // sus:value
        inline constexpr std::uintptr_t WorldOrientation = 0x80;
        inline constexpr std::uintptr_t WorldRotation = 0x80;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioAnalyzer // : Instance
    {
        inline constexpr std::uintptr_t Attack = 0x120;
        inline constexpr std::uintptr_t Bypass = 0x134; // sus:value
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t Depth = 0x120;
        inline constexpr std::uintptr_t MakeupGain = 0x124;
        inline constexpr std::uintptr_t Mix = 0x124;
        inline constexpr std::uintptr_t Rate = 0x128;
        inline constexpr std::uintptr_t Ratio = 0x128;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t Threshold = 0x130;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioChannelMixer // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioChannelSplitter // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioChorus // : Instance
    {
        inline constexpr std::uintptr_t AccessList = 0x128; // sus:value
        inline constexpr std::uintptr_t Active = 0x160;
        inline constexpr std::uintptr_t Attack = 0x120;
        inline constexpr std::uintptr_t Bypass = 0x74;
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t Depth = 0x120;
        inline constexpr std::uintptr_t DictationEnabled = 0x161;
        inline constexpr std::uintptr_t EchoCancellation = 0x162;
        inline constexpr std::uintptr_t GainControl = 0x163;
        inline constexpr std::uintptr_t MakeupGain = 0x124;
        inline constexpr std::uintptr_t Mix = 0x124;
        inline constexpr std::uintptr_t Muted = 0x164;
        inline constexpr std::uintptr_t Rate = 0x128;
        inline constexpr std::uintptr_t Ratio = 0x128;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t Streaming = 0x167;
        inline constexpr std::uintptr_t Threshold = 0x130;
        inline constexpr std::uintptr_t Volume = 0x15C;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioCompressor // : Instance
    {
        inline constexpr std::uintptr_t AccessList = 0x128; // sus:value
        inline constexpr std::uintptr_t Active = 0x160; // sus:value
        inline constexpr std::uintptr_t Attack = 0x120;
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t DictationEnabled = 0x161; // sus:value
        inline constexpr std::uintptr_t EchoCancellation = 0x162; // sus:value
        inline constexpr std::uintptr_t GainControl = 0x4B;
        inline constexpr std::uintptr_t Level = 0x120;
        inline constexpr std::uintptr_t MakeupGain = 0x124;
        inline constexpr std::uintptr_t Muted = 0x164; // sus:value
        inline constexpr std::uintptr_t Ratio = 0x128;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t Streaming = 0xA7;
        inline constexpr std::uintptr_t Threshold = 0x130;
        inline constexpr std::uintptr_t Volume = 0x15C;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioDeviceInput // : Instance
    {
        inline constexpr std::uintptr_t AccessList = 0x128; // sus:value
        inline constexpr std::uintptr_t Active = 0x160;
        inline constexpr std::uintptr_t Bypass = 0x74;
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t DelayTime = 0x120;
        inline constexpr std::uintptr_t DictationEnabled = 0x161;
        inline constexpr std::uintptr_t DryLevel = 0x124;
        inline constexpr std::uintptr_t EchoCancellation = 0x162;
        inline constexpr std::uintptr_t Feedback = 0x128; // sus:value
        inline constexpr std::uintptr_t GainControl = 0x163;
        inline constexpr std::uintptr_t Level = 0x120;
        inline constexpr std::uintptr_t Muted = 0x164;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t Streaming = 0x167;
        inline constexpr std::uintptr_t Volume = 0x15C;
        inline constexpr std::uintptr_t WetLevel = 0x130; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioDeviceOutput // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioDistortion // : Instance
    {
        inline constexpr std::uintptr_t Bypass = 0x74;
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t DelayTime = 0x120;
        inline constexpr std::uintptr_t DryLevel = 0x124;
        inline constexpr std::uintptr_t Feedback = 0x128;
        inline constexpr std::uintptr_t HighGain = 0x128;
        inline constexpr std::uintptr_t Level = 0x120;
        inline constexpr std::uintptr_t MidGain = 0x130;
        inline constexpr std::uintptr_t MidRange = 0x60;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t WetLevel = 0x130;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioEcho // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t DelayTime = 0x120;
        inline constexpr std::uintptr_t DryLevel = 0x124;
        inline constexpr std::uintptr_t Feedback = 0x128;
        inline constexpr std::uintptr_t HighGain = 0x128;
        inline constexpr std::uintptr_t MidGain = 0x130;
        inline constexpr std::uintptr_t MidRange = 0x120;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t Volume = 0x120;
        inline constexpr std::uintptr_t WetLevel = 0x130;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioEmitter // : Instance
    {
        inline constexpr std::uintptr_t AcousticSimulationEnabled = 0x168;
        inline constexpr std::uintptr_t AudioInteractionGroup = 0x78; // sus:anchor-zone
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t DistanceAttenuation = 0x160;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioEqualizer // : Instance
    {
        inline constexpr std::uintptr_t Bypass = 0x70; // sus:anchor-zone
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t Frequency = 0x124;
        inline constexpr std::uintptr_t Gain = 0x128;
        inline constexpr std::uintptr_t HighGain = 0x128;
        inline constexpr std::uintptr_t MidGain = 0x130;
        inline constexpr std::uintptr_t MidRange = 0x120;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t Volume = 0x120;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioFader // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t Depth = 0x60;
        inline constexpr std::uintptr_t Frequency = 0x124;
        inline constexpr std::uintptr_t Gain = 0x128;
        inline constexpr std::uintptr_t Mix = 0x64;
        inline constexpr std::uintptr_t Rate = 0x68; // sus:anchor-zone
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t Volume = 0x120;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioFilter // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t Depth = 0x60;
        inline constexpr std::uintptr_t Frequency = 0x124;
        inline constexpr std::uintptr_t Gain = 0x128;
        inline constexpr std::uintptr_t Mix = 0x64;
        inline constexpr std::uintptr_t Rate = 0x68; // sus:anchor-zone
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioFlanger // : Instance
    {
        inline constexpr std::uintptr_t Attack = 0x128;
        inline constexpr std::uintptr_t Bypass = 0x70; // sus:anchor-zone
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t Depth = 0x60;
        inline constexpr std::uintptr_t Mix = 0x64;
        inline constexpr std::uintptr_t Rate = 0x68; // sus:anchor-zone
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t Threshold = 0x120;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioFocusService // : Instance
    {
        inline constexpr std::uintptr_t Attack = 0x128;
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t MaxLevel = 0x120;
        inline constexpr std::uintptr_t Release = 0x124;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t Threshold = 0x120;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioGate // : Instance
    {
        inline constexpr std::uintptr_t Attack = 0x128;
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t MaxLevel = 0x120;
        inline constexpr std::uintptr_t Pitch = 0x120;
        inline constexpr std::uintptr_t Release = 0x124;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t Threshold = 0x120;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioLimiter // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t MaxLevel = 0x120;
        inline constexpr std::uintptr_t Pitch = 0x120;
        inline constexpr std::uintptr_t Release = 0x124;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t TimeLength = 0x190; // sus:type-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioListener // : Instance
    {
        inline constexpr std::uintptr_t AcousticSimulationEnabled = 0x15C;
        inline constexpr std::uintptr_t AudioInteractionGroup = 0x138;
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t DistanceAttenuation = 0xA0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioPages // : Pages
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace AudioPitchShifter // : Instance
    {
        inline constexpr std::uintptr_t Bypass = 0x90;
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t DecayRatio = 0x120;
        inline constexpr std::uintptr_t DecayTime = 0x124;
        inline constexpr std::uintptr_t Density = 0x128;
        inline constexpr std::uintptr_t DryLevel = 0x130;
        inline constexpr std::uintptr_t LateDelayTime = 0x13C;
        inline constexpr std::uintptr_t LowShelfFrequency = 0x140; // sus:value
        inline constexpr std::uintptr_t LowShelfGain = 0x144;
        inline constexpr std::uintptr_t Pitch = 0x120;
        inline constexpr std::uintptr_t ReferenceFrequency = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t TimeLength = 0x190; // sus:type-mismatch
        inline constexpr std::uintptr_t WetLevel = 0x14C; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioPlayer // : Instance
    {
        inline constexpr std::uintptr_t Asset = 0x60;
        inline constexpr std::uintptr_t AutoLoad = 0x158;
        inline constexpr std::uintptr_t AutoPlay = 0x159;
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t LoopRegion = 0x140;
        inline constexpr std::uintptr_t Looping = 0x15B;
        inline constexpr std::uintptr_t PlaybackRegion = 0x148;
        inline constexpr std::uintptr_t PlaybackSpeed = 0x130;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t TimeLength = 0x188;
        inline constexpr std::uintptr_t TimePosition = 0x138;
        inline constexpr std::uintptr_t Volume = 0x154;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioRecorder // : Instance
    {
        inline constexpr std::uintptr_t Bypass = 0xD0;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t DecayRatio = 0x120;
        inline constexpr std::uintptr_t DecayTime = 0x124;
        inline constexpr std::uintptr_t Density = 0x128;
        inline constexpr std::uintptr_t DryLevel = 0x130;
        inline constexpr std::uintptr_t LateDelayTime = 0x13C;
        inline constexpr std::uintptr_t LowShelfFrequency = 0x140;
        inline constexpr std::uintptr_t LowShelfGain = 0x144;
        inline constexpr std::uintptr_t MaxDuration = 0x144;
        inline constexpr std::uintptr_t MaxPageSize = 0x148;
        inline constexpr std::uintptr_t MinDuration = 0x14C;
        inline constexpr std::uintptr_t ReferenceFrequency = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TimeLength = 0x1D0; // sus:type-mismatch
        inline constexpr std::uintptr_t WetLevel = 0x14C; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioReverb // : Instance
    {
        inline constexpr std::uintptr_t Bypass = 0x150;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t DecayRatio = 0x120;
        inline constexpr std::uintptr_t DecayTime = 0x124;
        inline constexpr std::uintptr_t Density = 0x128;
        inline constexpr std::uintptr_t DictationEnabled = 0x70; // sus:anchor-zone
        inline constexpr std::uintptr_t DisableVoiceDetection = 0x71;
        inline constexpr std::uintptr_t DryLevel = 0x130;
        inline constexpr std::uintptr_t EnableVolumeCheck = 0x18A;
        inline constexpr std::uintptr_t Enabled = 0x18B;
        inline constexpr std::uintptr_t LateDelayTime = 0x13C;
        inline constexpr std::uintptr_t LowShelfFrequency = 0x140;
        inline constexpr std::uintptr_t LowShelfGain = 0x144;
        inline constexpr std::uintptr_t MaxDuration = 0x144;
        inline constexpr std::uintptr_t MaxPageSize = 0x148;
        inline constexpr std::uintptr_t MinDuration = 0x14C;
        inline constexpr std::uintptr_t ReferenceFrequency = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Streaming = 0x74;
        inline constexpr std::uintptr_t VoiceDetected = 0x18D;
        inline constexpr std::uintptr_t VoiceDetectedOverride = 0x18E;
        inline constexpr std::uintptr_t WetLevel = 0x14C;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioSearchParams // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t DictationEnabled = 0x188; // unverified
        inline constexpr std::uintptr_t DisableVoiceDetection = 0x189; // unverified
        inline constexpr std::uintptr_t EnableVolumeCheck = 0x18A; // unverified
        inline constexpr std::uintptr_t Enabled = 0x18B; // unverified
        inline constexpr std::uintptr_t MaxDuration = 0x144; // unverified
        inline constexpr std::uintptr_t MaxPageSize = 0x148; // unverified
        inline constexpr std::uintptr_t MinDuration = 0x14C; // unverified
        inline constexpr std::uintptr_t SampleRate = 0xA0; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Streaming = 0x18C; // unverified
        inline constexpr std::uintptr_t VoiceDetected = 0x10D; // unverified
        inline constexpr std::uintptr_t VoiceDetectedOverride = 0x18E; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace AudioSpeechToText // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t DictationEnabled = 0x188;
        inline constexpr std::uintptr_t DisableVoiceDetection = 0x189;
        inline constexpr std::uintptr_t EnableVolumeCheck = 0x18A;
        inline constexpr std::uintptr_t Enabled = 0x18B;
        inline constexpr std::uintptr_t SampleRate = 0x60;
        inline constexpr std::uintptr_t SerializedOverrides = 0x168;
        inline constexpr std::uintptr_t Streaming = 0x18C;
        inline constexpr std::uintptr_t VoiceDetected = 0x18D;
        inline constexpr std::uintptr_t VoiceDetectedOverride = 0x18E;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioStreamReader // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t Depth = 0x120; // unverified
        inline constexpr std::uintptr_t Duty = 0x124; // unverified
        inline constexpr std::uintptr_t Frequency = 0x128; // unverified
        inline constexpr std::uintptr_t SampleRate = 0x60; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t Skew = 0x130; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace AudioStreamWriter // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t Depth = 0x120; // unverified
        inline constexpr std::uintptr_t Duty = 0x124; // unverified
        inline constexpr std::uintptr_t Enabled = 0x134; // unverified
        inline constexpr std::uintptr_t Frequency = 0x128; // unverified
        inline constexpr std::uintptr_t SampleRate = 0x60; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t Skew = 0x130; // unverified
        inline constexpr std::uintptr_t Volume = 0x130; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace AudioTextToSpeech // : Instance
    {
        inline constexpr std::uintptr_t AutoLocalize = 0x178;
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t IsLoaded = 0x108; // sus:type-mismatch
        inline constexpr std::uintptr_t IsPlaying = 0x179;
        inline constexpr std::uintptr_t Looping = 0x17A;
        inline constexpr std::uintptr_t Pitch = 0x168;
        inline constexpr std::uintptr_t PlaybackSpeed = 0x16C;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t Speed = 0x170;
        inline constexpr std::uintptr_t TimePosition = 0x160; // sus:value
        inline constexpr std::uintptr_t Volume = 0x174;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioTremolo // : Instance
    {
        inline constexpr std::uintptr_t CachedRemoteSourceLoadState = 0xD8;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Depth = 0x120;
        inline constexpr std::uintptr_t Duty = 0x124;
        inline constexpr std::uintptr_t EnableCulling = 0x128; // sus:value
        inline constexpr std::uintptr_t EnableLOD = 0x129; // sus:value
        inline constexpr std::uintptr_t Enabled = 0x74;
        inline constexpr std::uintptr_t Frequency = 0x128;
        inline constexpr std::uintptr_t HasAssociatedDrafts = 0xDC;
        inline constexpr std::uintptr_t IsDifferentFromFileSystem = 0xDD;
        inline constexpr std::uintptr_t LODCriticality = 0x120;
        inline constexpr std::uintptr_t Priority = 0x124;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Skew = 0x130;
        inline constexpr std::uintptr_t Source = 0xF0;
        inline constexpr std::uintptr_t Volume = 0x130;
        inline constexpr std::uintptr_t isPlayerScript = 0xDE;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AudioWindSynthesizer // : Instance
    {
        inline constexpr std::uintptr_t CachedRemoteSourceLoadState = 0xD8;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t EnableCulling = 0x128;
        inline constexpr std::uintptr_t EnableLOD = 0x129;
        inline constexpr std::uintptr_t Enabled = 0x134;
        inline constexpr std::uintptr_t FrameId = 0xB8; // sus:value
        inline constexpr std::uintptr_t HasAssociatedDrafts = 0xDC;
        inline constexpr std::uintptr_t IsDifferentFromFileSystem = 0xDD;
        inline constexpr std::uintptr_t LODCriticality = 0x120;
        inline constexpr std::uintptr_t MaxFrequency = 0xC0;
        inline constexpr std::uintptr_t PriorFrameInvoked = 0xC4;
        inline constexpr std::uintptr_t Priority = 0x124;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Source = 0xF0;
        inline constexpr std::uintptr_t Volume = 0x130;
        inline constexpr std::uintptr_t isPlayerScript = 0xDE;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AuroraScript // : LuaSourceContainer
    {
        inline constexpr std::uintptr_t CachedRemoteSourceLoadState = 0xD8; // unverified
        inline constexpr std::uintptr_t DataCost = 0x188; // unverified
        inline constexpr std::uintptr_t EnableCulling = 0x128; // unverified
        inline constexpr std::uintptr_t EnableLOD = 0x129; // unverified
        inline constexpr std::uintptr_t FrameId = 0xB8; // unverified
        inline constexpr std::uintptr_t HasAssociatedDrafts = 0xDC; // unverified
        inline constexpr std::uintptr_t IsDifferentFromFileSystem = 0xDD; // unverified
        inline constexpr std::uintptr_t LODCriticality = 0x120; // unverified
        inline constexpr std::uintptr_t MaxFrequency = 0xC0; // unverified
        inline constexpr std::uintptr_t PriorFrameInvoked = 0xC4; // unverified
        inline constexpr std::uintptr_t Priority = 0x124; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // unverified
        inline constexpr std::uintptr_t Source = 0xF0; // unverified
        inline constexpr std::uintptr_t isPlayerScript = 0xDE; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace AuroraScriptObject // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t EnableClimbing = 0x9C; // unverified
        inline constexpr std::uintptr_t EnableCrouching = 0x9D; // unverified
        inline constexpr std::uintptr_t EnableFallingDown = 0x9E; // unverified
        inline constexpr std::uintptr_t EnableGettingUp = 0x9F; // unverified
        inline constexpr std::uintptr_t EnableHolding = 0xA0; // unverified
        inline constexpr std::uintptr_t EnableJumping = 0xA1; // unverified
        inline constexpr std::uintptr_t EnableReaching = 0xA2; // unverified
        inline constexpr std::uintptr_t EnableRunning = 0xA3; // unverified
        inline constexpr std::uintptr_t EnableSitting = 0xA4; // unverified
        inline constexpr std::uintptr_t EnableSprinting = 0xA5; // unverified
        inline constexpr std::uintptr_t EnableSwimming = 0xA6; // unverified
        inline constexpr std::uintptr_t EnableTurning = 0xA7; // unverified
        inline constexpr std::uintptr_t FrameId = 0xB8; // unverified
        inline constexpr std::uintptr_t HighFidelityMotionEnabled = 0xA8; // unverified
        inline constexpr std::uintptr_t MaxFrequency = 0xC0; // unverified
        inline constexpr std::uintptr_t PriorFrameInvoked = 0xC4; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace AuroraScriptService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t EnableClimbing = 0x9C; // unverified
        inline constexpr std::uintptr_t EnableCrouching = 0x9D; // unverified
        inline constexpr std::uintptr_t EnableFallingDown = 0x9E; // unverified
        inline constexpr std::uintptr_t EnableGettingUp = 0x9F; // unverified
        inline constexpr std::uintptr_t EnableHolding = 0xA0; // unverified
        inline constexpr std::uintptr_t EnableJumping = 0xA1; // unverified
        inline constexpr std::uintptr_t EnableReaching = 0xA2; // unverified
        inline constexpr std::uintptr_t EnableRunning = 0xA3; // unverified
        inline constexpr std::uintptr_t EnableSitting = 0xA4; // unverified
        inline constexpr std::uintptr_t EnableSprinting = 0xA5; // unverified
        inline constexpr std::uintptr_t EnableSwimming = 0xA6; // unverified
        inline constexpr std::uintptr_t EnableTurning = 0xA7; // unverified
        inline constexpr std::uintptr_t HighFidelityMotionEnabled = 0xA8; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace AuroraService // : Instance
    {
        inline constexpr std::uintptr_t BufferFullInputCount = 0xC8; // unverified
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t HashRoundingPoint = 0xB8; // unverified
        inline constexpr std::uintptr_t IgnoreRotation = 0xDC; // unverified
        inline constexpr std::uintptr_t InputDropRate = 0xCC; // unverified
        inline constexpr std::uintptr_t LockStepIdOffset = 0xDD; // unverified
        inline constexpr std::uintptr_t OutOfOrderInputCount = 0xD0; // unverified
        inline constexpr std::uintptr_t RCCHeartbeatFPS = 0xC0; // unverified
        inline constexpr std::uintptr_t RollbackOffset = 0xD4; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TooOldInputCount = 0xD8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace AvatarAbilityRules // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t EnableClimbing = 0x9C;
        inline constexpr std::uintptr_t EnableCrouching = 0x9D;
        inline constexpr std::uintptr_t EnableFallingDown = 0x9E;
        inline constexpr std::uintptr_t EnableGettingUp = 0x9F;
        inline constexpr std::uintptr_t EnableHolding = 0xA0;
        inline constexpr std::uintptr_t EnableJumping = 0xA1;
        inline constexpr std::uintptr_t EnableReaching = 0xA2;
        inline constexpr std::uintptr_t EnableRunning = 0xA3;
        inline constexpr std::uintptr_t EnableSitting = 0xA4;
        inline constexpr std::uintptr_t EnableSprinting = 0xA5;
        inline constexpr std::uintptr_t EnableSwimming = 0xA6;
        inline constexpr std::uintptr_t EnableTurning = 0xA7;
        inline constexpr std::uintptr_t HighFidelityMotionEnabled = 0xA8;
        inline constexpr std::uintptr_t HitboxSize = 0x98;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SingleColliderSize = 0xA4;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AvatarAccessoryRules // : Instance
    {
        inline constexpr std::uintptr_t BackAccessoryOverride = 0x98; // sus:value
        inline constexpr std::uintptr_t BackAccessoryOverrideStorage = 0x98; // sus:value
        inline constexpr std::uintptr_t CheerEmoteOverride = 0x98; // sus:value
        inline constexpr std::uintptr_t ClimbAnimationOverride = 0xA0;
        inline constexpr std::uintptr_t ClimbAnimationOverrideStorage = 0xA0;
        inline constexpr std::uintptr_t CustomBackAccessoryId = 0xA0;
        inline constexpr std::uintptr_t CustomClimbAnimationEnabled = 0x138;
        inline constexpr std::uintptr_t CustomClimbAnimationId = 0xA8;
        inline constexpr std::uintptr_t CustomFaceAccessoryEnabled = 0x131;
        inline constexpr std::uintptr_t CustomFaceAccessoryId = 0xA8;
        inline constexpr std::uintptr_t CustomFallAnimationEnabled = 0x139;
        inline constexpr std::uintptr_t CustomFallAnimationId = 0xB0;
        inline constexpr std::uintptr_t CustomFrontAccessoryEnabled = 0x132;
        inline constexpr std::uintptr_t CustomFrontAccessoryId = 0xB0;
        inline constexpr std::uintptr_t CustomHairAccessoryEnabled = 0x133;
        inline constexpr std::uintptr_t CustomHairAccessoryId = 0xB8;
        inline constexpr std::uintptr_t CustomHeadAccessoryEnabled = 0x134;
        inline constexpr std::uintptr_t CustomHeadAccessoryId = 0xC0;
        inline constexpr std::uintptr_t CustomIdleAlt1AnimationEnabled = 0x13A;
        inline constexpr std::uintptr_t CustomIdleAlt1AnimationId = 0xB8;
        inline constexpr std::uintptr_t CustomIdleAlt2AnimationEnabled = 0x13B;
        inline constexpr std::uintptr_t CustomIdleAlt2AnimationId = 0xC0;
        inline constexpr std::uintptr_t CustomIdleAnimationEnabled = 0x13C;
        inline constexpr std::uintptr_t CustomIdleAnimationId = 0xC8;
        inline constexpr std::uintptr_t CustomJumpAnimationEnabled = 0x17D;
        inline constexpr std::uintptr_t CustomJumpAnimationId = 0xD0;
        inline constexpr std::uintptr_t CustomNeckAccessoryEnabled = 0x135;
        inline constexpr std::uintptr_t CustomNeckAccessoryId = 0xC8;
        inline constexpr std::uintptr_t CustomRunAnimationEnabled = 0x17E;
        inline constexpr std::uintptr_t CustomRunAnimationId = 0xD8;
        inline constexpr std::uintptr_t CustomShoulderAccessoryEnabled = 0x136;
        inline constexpr std::uintptr_t CustomShoulderAccessoryId = 0xD0;
        inline constexpr std::uintptr_t CustomSwimAnimationEnabled = 0x17F;
        inline constexpr std::uintptr_t CustomSwimAnimationId = 0xE0; // sus:value
        inline constexpr std::uintptr_t CustomSwimIdleAnimationEnabled = 0x180;
        inline constexpr std::uintptr_t CustomSwimIdleAnimationId = 0xE8; // sus:value
        inline constexpr std::uintptr_t CustomWaistAccessoryEnabled = 0x137;
        inline constexpr std::uintptr_t CustomWaistAccessoryId = 0xD8;
        inline constexpr std::uintptr_t CustomWalkAnimationEnabled = 0x181; // sus:value
        inline constexpr std::uintptr_t CustomWalkAnimationId = 0xF0; // sus:value
        inline constexpr std::uintptr_t Dance2EmoteOverride = 0xF8; // sus:value
        inline constexpr std::uintptr_t Dance3EmoteOverride = 0x100; // sus:value
        inline constexpr std::uintptr_t DanceEmoteOverride = 0x108; // sus:value
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t EnableEmissives = 0x138;
        inline constexpr std::uintptr_t EnableSound = 0x139;
        inline constexpr std::uintptr_t EnableSpawnEffects = 0x13A;
        inline constexpr std::uintptr_t EnableVFX = 0x13B;
        inline constexpr std::uintptr_t FaceAccessoryOverride = 0xE0; // sus:value
        inline constexpr std::uintptr_t FaceAccessoryOverrideStorage = 0xE0; // sus:value
        inline constexpr std::uintptr_t FallAnimationOverride = 0x110; // sus:value
        inline constexpr std::uintptr_t FallAnimationOverrideStorage = 0x110; // sus:value
        inline constexpr std::uintptr_t FrontAccessoryOverride = 0xE8; // sus:value
        inline constexpr std::uintptr_t FrontAccessoryOverrideStorage = 0xE8; // sus:value
        inline constexpr std::uintptr_t HairAccessoryOverride = 0xF0; // sus:value
        inline constexpr std::uintptr_t HairAccessoryOverrideStorage = 0xF0; // sus:value
        inline constexpr std::uintptr_t HeadAccessoryOverride = 0xF8; // sus:value
        inline constexpr std::uintptr_t HeadAccessoryOverrideStorage = 0xF8; // sus:value
        inline constexpr std::uintptr_t IdleAltAnimationOverride = 0x118;
        inline constexpr std::uintptr_t IdleAltAnimationOverrideStorage = 0x118;
        inline constexpr std::uintptr_t IdleAnimationOverride = 0x120;
        inline constexpr std::uintptr_t IdleAnimationOverrideStorage = 0x120;
        inline constexpr std::uintptr_t JumpAnimationOverride = 0x128;
        inline constexpr std::uintptr_t JumpAnimationOverrideStorage = 0x128;
        inline constexpr std::uintptr_t LaughEmoteOverride = 0x130;
        inline constexpr std::uintptr_t LimitBounds = 0x98; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t MoodAnimationOverride = 0x138;
        inline constexpr std::uintptr_t MoodAnimationOverrideStorage = 0x138;
        inline constexpr std::uintptr_t NeckAccessoryOverride = 0x100; // sus:value
        inline constexpr std::uintptr_t NeckAccessoryOverrideStorage = 0x100; // sus:value
        inline constexpr std::uintptr_t PointEmoteOverride = 0x140;
        inline constexpr std::uintptr_t RunAnimationOverride = 0x148;
        inline constexpr std::uintptr_t RunAnimationOverrideStorage = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ShoulderAccessoryOverride = 0x108; // sus:value
        inline constexpr std::uintptr_t ShoulderAccessoryOverrideStorage = 0x108; // sus:value
        inline constexpr std::uintptr_t SwimAnimationOverride = 0x150;
        inline constexpr std::uintptr_t SwimAnimationOverrideStorage = 0x150;
        inline constexpr std::uintptr_t SwimIdleAnimationOverride = 0x158;
        inline constexpr std::uintptr_t SwimIdleAnimationOverrideStorage = 0x158;
        inline constexpr std::uintptr_t WaistAccessoryOverride = 0x110; // sus:value
        inline constexpr std::uintptr_t WaistAccessoryOverrideStorage = 0x110; // sus:value
        inline constexpr std::uintptr_t WalkAnimationOverride = 0x160;
        inline constexpr std::uintptr_t WalkAnimationOverrideStorage = 0x160;
        inline constexpr std::uintptr_t WaveEmoteOverride = 0x168;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AvatarAnimationRules // : Instance
    {
        inline constexpr std::uintptr_t CheerEmoteOverride = 0x98; // sus:value
        inline constexpr std::uintptr_t ClimbAnimationOverride = 0xA0; // sus:value
        inline constexpr std::uintptr_t ClimbAnimationOverrideStorage = 0xA0; // sus:value
        inline constexpr std::uintptr_t CustomBodyTypeScale = 0xE0;
        inline constexpr std::uintptr_t CustomBuildBodyType = 0x120; // sus:value
        inline constexpr std::uintptr_t CustomBuildHead = 0x128; // sus:value
        inline constexpr std::uintptr_t CustomBuildHeight = 0x130; // sus:value
        inline constexpr std::uintptr_t CustomBuildProportions = 0x138; // sus:value
        inline constexpr std::uintptr_t CustomBuildWidth = 0x140; // sus:value
        inline constexpr std::uintptr_t CustomClimbAnimationEnabled = 0x178;
        inline constexpr std::uintptr_t CustomClimbAnimationId = 0xA8;
        inline constexpr std::uintptr_t CustomEyebrowEnabled = 0x164; // sus:value
        inline constexpr std::uintptr_t CustomEyebrowId = 0xA0; // sus:value
        inline constexpr std::uintptr_t CustomEyelashEnabled = 0x165; // sus:value
        inline constexpr std::uintptr_t CustomEyelashId = 0xA8;
        inline constexpr std::uintptr_t CustomFaceEnabled = 0x166; // sus:value
        inline constexpr std::uintptr_t CustomFaceId = 0xB0;
        inline constexpr std::uintptr_t CustomFallAnimationEnabled = 0x179;
        inline constexpr std::uintptr_t CustomFallAnimationId = 0xB0;
        inline constexpr std::uintptr_t CustomHeadEnabled = 0x167; // sus:value
        inline constexpr std::uintptr_t CustomHeadId = 0xB8;
        inline constexpr std::uintptr_t CustomHeadScale = 0xE8;
        inline constexpr std::uintptr_t CustomHeight = 0xB0;
        inline constexpr std::uintptr_t CustomHeightScale = 0xF0;
        inline constexpr std::uintptr_t CustomIdleAlt1AnimationEnabled = 0x17A;
        inline constexpr std::uintptr_t CustomIdleAlt1AnimationId = 0xB8;
        inline constexpr std::uintptr_t CustomIdleAlt2AnimationEnabled = 0x17B;
        inline constexpr std::uintptr_t CustomIdleAlt2AnimationId = 0xC0;
        inline constexpr std::uintptr_t CustomIdleAnimationEnabled = 0x17C;
        inline constexpr std::uintptr_t CustomIdleAnimationId = 0xC8;
        inline constexpr std::uintptr_t CustomJumpAnimationEnabled = 0x17D;
        inline constexpr std::uintptr_t CustomJumpAnimationId = 0xD0;
        inline constexpr std::uintptr_t CustomLeftArmEnabled = 0xD0;
        inline constexpr std::uintptr_t CustomLeftArmId = 0xC0;
        inline constexpr std::uintptr_t CustomLeftLegEnabled = 0xD1;
        inline constexpr std::uintptr_t CustomLeftLegId = 0xC8;
        inline constexpr std::uintptr_t CustomMoodEnabled = 0x16A; // sus:value
        inline constexpr std::uintptr_t CustomMoodId = 0xD0;
        inline constexpr std::uintptr_t CustomProportionsScale = 0x138; // sus:value
        inline constexpr std::uintptr_t CustomRightArmEnabled = 0xD3;
        inline constexpr std::uintptr_t CustomRightArmId = 0xD8;
        inline constexpr std::uintptr_t CustomRightLegEnabled = 0xD4;
        inline constexpr std::uintptr_t CustomRightLegId = 0xE0;
        inline constexpr std::uintptr_t CustomRunAnimationEnabled = 0x17E;
        inline constexpr std::uintptr_t CustomRunAnimationId = 0xD8;
        inline constexpr std::uintptr_t CustomSwimAnimationEnabled = 0x17F;
        inline constexpr std::uintptr_t CustomSwimAnimationId = 0xE0;
        inline constexpr std::uintptr_t CustomSwimIdleAnimationEnabled = 0x180;
        inline constexpr std::uintptr_t CustomSwimIdleAnimationId = 0xE8;
        inline constexpr std::uintptr_t CustomTorsoEnabled = 0x16D; // sus:value
        inline constexpr std::uintptr_t CustomTorsoId = 0xE8;
        inline constexpr std::uintptr_t CustomWalkAnimationEnabled = 0x181;
        inline constexpr std::uintptr_t CustomWalkAnimationId = 0xF0;
        inline constexpr std::uintptr_t CustomWidthScale = 0xA8;
        inline constexpr std::uintptr_t CustomWorldHeight = 0x148; // sus:value
        inline constexpr std::uintptr_t Dance2EmoteOverride = 0xF8; // sus:value
        inline constexpr std::uintptr_t Dance3EmoteOverride = 0x100; // sus:value
        inline constexpr std::uintptr_t DanceEmoteOverride = 0x108; // sus:value
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t FallAnimationOverride = 0x110; // sus:value
        inline constexpr std::uintptr_t FallAnimationOverrideStorage = 0x110; // sus:value
        inline constexpr std::uintptr_t HeadOverride = 0xF0;
        inline constexpr std::uintptr_t HeadOverrideStorage = 0xF0;
        inline constexpr std::uintptr_t IdleAltAnimationOverride = 0x118; // sus:value
        inline constexpr std::uintptr_t IdleAltAnimationOverrideStorage = 0x118; // sus:value
        inline constexpr std::uintptr_t IdleAnimationOverride = 0x120; // sus:value
        inline constexpr std::uintptr_t IdleAnimationOverrideStorage = 0x120; // sus:value
        inline constexpr std::uintptr_t JumpAnimationOverride = 0x128; // sus:value
        inline constexpr std::uintptr_t JumpAnimationOverrideStorage = 0x128; // sus:value
        inline constexpr std::uintptr_t KeepPlayerHead = 0xD6;
        inline constexpr std::uintptr_t LaughEmoteOverride = 0x130; // sus:value
        inline constexpr std::uintptr_t LeftArmOverride = 0xF8; // sus:value
        inline constexpr std::uintptr_t LeftArmOverrideStorage = 0xF8; // sus:value
        inline constexpr std::uintptr_t LeftLegOverride = 0x100; // sus:value
        inline constexpr std::uintptr_t LeftLegOverrideStorage = 0x100; // sus:value
        inline constexpr std::uintptr_t MoodAnimationOverride = 0x138; // sus:value
        inline constexpr std::uintptr_t MoodAnimationOverrideStorage = 0x138; // sus:value
        inline constexpr std::uintptr_t PointEmoteOverride = 0x140; // sus:value
        inline constexpr std::uintptr_t RightArmOverride = 0x108; // sus:value
        inline constexpr std::uintptr_t RightArmOverrideStorage = 0x108; // sus:value
        inline constexpr std::uintptr_t RightLegOverride = 0x110; // sus:value
        inline constexpr std::uintptr_t RightLegOverrideStorage = 0x110; // sus:value
        inline constexpr std::uintptr_t RunAnimationOverride = 0x148; // sus:value
        inline constexpr std::uintptr_t RunAnimationOverrideStorage = 0x148; // sus:value
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SwimAnimationOverride = 0x150; // sus:value
        inline constexpr std::uintptr_t SwimAnimationOverrideStorage = 0x150; // sus:value
        inline constexpr std::uintptr_t SwimIdleAnimationOverride = 0x158; // sus:value
        inline constexpr std::uintptr_t SwimIdleAnimationOverrideStorage = 0x158; // sus:value
        inline constexpr std::uintptr_t TorsoOverride = 0x118; // sus:value
        inline constexpr std::uintptr_t TorsoOverrideStorage = 0x118; // sus:value
        inline constexpr std::uintptr_t WalkAnimationOverride = 0x160; // sus:value
        inline constexpr std::uintptr_t WalkAnimationOverrideStorage = 0x160; // sus:value
        inline constexpr std::uintptr_t WaveEmoteOverride = 0x168; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AvatarBodyRules // : Instance
    {
        inline constexpr std::uintptr_t ClassicShirtOverride = 0xA0;
        inline constexpr std::uintptr_t ClassicShirtOverrideStorage = 0xA0;
        inline constexpr std::uintptr_t ClassicTShirtOverride = 0xA8;
        inline constexpr std::uintptr_t ClassicTShirtOverrideStorage = 0xA8;
        inline constexpr std::uintptr_t CustomBodyTypeScale = 0x120;
        inline constexpr std::uintptr_t CustomBuildBodyType = 0x120;
        inline constexpr std::uintptr_t CustomBuildHead = 0x128;
        inline constexpr std::uintptr_t CustomBuildHeight = 0x130;
        inline constexpr std::uintptr_t CustomBuildProportions = 0x138;
        inline constexpr std::uintptr_t CustomBuildWidth = 0x140;
        inline constexpr std::uintptr_t CustomClassicPantsAccessoryEnabled = 0x16C;
        inline constexpr std::uintptr_t CustomClassicPantsAccessoryId = 0xB0;
        inline constexpr std::uintptr_t CustomClassicShirtsAccessoryEnabled = 0x16D;
        inline constexpr std::uintptr_t CustomClassicShirtsAccessoryId = 0xB8;
        inline constexpr std::uintptr_t CustomClassicTShirtsAccessoryEnabled = 0x16E;
        inline constexpr std::uintptr_t CustomClassicTShirtsAccessoryId = 0xC0;
        inline constexpr std::uintptr_t CustomDressSkirtAccessoryEnabled = 0xD7;
        inline constexpr std::uintptr_t CustomDressSkirtAccessoryId = 0xC8;
        inline constexpr std::uintptr_t CustomEyebrowEnabled = 0x164;
        inline constexpr std::uintptr_t CustomEyebrowId = 0xA0;
        inline constexpr std::uintptr_t CustomEyelashEnabled = 0x165;
        inline constexpr std::uintptr_t CustomEyelashId = 0xA8;
        inline constexpr std::uintptr_t CustomFaceEnabled = 0x166;
        inline constexpr std::uintptr_t CustomFaceId = 0xB0;
        inline constexpr std::uintptr_t CustomHeadEnabled = 0x167;
        inline constexpr std::uintptr_t CustomHeadId = 0xB8;
        inline constexpr std::uintptr_t CustomHeadScale = 0x128;
        inline constexpr std::uintptr_t CustomHeight = 0x148;
        inline constexpr std::uintptr_t CustomHeightScale = 0x130;
        inline constexpr std::uintptr_t CustomJacketAccessoryEnabled = 0x170;
        inline constexpr std::uintptr_t CustomJacketAccessoryId = 0xD0;
        inline constexpr std::uintptr_t CustomLeftArmEnabled = 0x168;
        inline constexpr std::uintptr_t CustomLeftArmId = 0xC0;
        inline constexpr std::uintptr_t CustomLeftLegEnabled = 0x169;
        inline constexpr std::uintptr_t CustomLeftLegId = 0xC8;
        inline constexpr std::uintptr_t CustomLeftShoesAccessoryEnabled = 0x171;
        inline constexpr std::uintptr_t CustomLeftShoesAccessoryId = 0xD8;
        inline constexpr std::uintptr_t CustomMoodEnabled = 0x16A;
        inline constexpr std::uintptr_t CustomMoodId = 0xD0;
        inline constexpr std::uintptr_t CustomPantsAccessoryEnabled = 0x172;
        inline constexpr std::uintptr_t CustomPantsAccessoryId = 0xE0;
        inline constexpr std::uintptr_t CustomProportionsScale = 0x138;
        inline constexpr std::uintptr_t CustomRightArmEnabled = 0x16B;
        inline constexpr std::uintptr_t CustomRightArmId = 0xD8;
        inline constexpr std::uintptr_t CustomRightLegEnabled = 0x16C;
        inline constexpr std::uintptr_t CustomRightLegId = 0xE0;
        inline constexpr std::uintptr_t CustomRightShoesAccessoryEnabled = 0x173;
        inline constexpr std::uintptr_t CustomRightShoesAccessoryId = 0xE8;
        inline constexpr std::uintptr_t CustomShirtAccessoryEnabled = 0x174;
        inline constexpr std::uintptr_t CustomShirtAccessoryId = 0xF0; // sus:value
        inline constexpr std::uintptr_t CustomShortsAccessoryEnabled = 0x175;
        inline constexpr std::uintptr_t CustomShortsAccessoryId = 0xF8; // sus:value
        inline constexpr std::uintptr_t CustomSweaterAccessoryEnabled = 0x176;
        inline constexpr std::uintptr_t CustomSweaterAccessoryId = 0x100; // sus:value
        inline constexpr std::uintptr_t CustomTShirtAccessoryEnabled = 0x177;
        inline constexpr std::uintptr_t CustomTShirtAccessoryId = 0x108; // sus:value
        inline constexpr std::uintptr_t CustomTorsoEnabled = 0x16D;
        inline constexpr std::uintptr_t CustomTorsoId = 0xE8;
        inline constexpr std::uintptr_t CustomWidthScale = 0x140;
        inline constexpr std::uintptr_t CustomWorldHeight = 0x148;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t DressSkirtAccessoryOverride = 0x110; // sus:value
        inline constexpr std::uintptr_t DressSkirtAccessoryOverrideStorage = 0x110; // sus:value
        inline constexpr std::uintptr_t HeadOverride = 0xF0; // sus:value
        inline constexpr std::uintptr_t HeadOverrideStorage = 0xF0; // sus:value
        inline constexpr std::uintptr_t JacketAccessoryOverride = 0x118; // sus:value
        inline constexpr std::uintptr_t JacketAccessoryOverrideStorage = 0x118; // sus:value
        inline constexpr std::uintptr_t KeepPlayerHead = 0x16E;
        inline constexpr std::uintptr_t LeftArmOverride = 0xF8; // sus:value
        inline constexpr std::uintptr_t LeftArmOverrideStorage = 0xF8; // sus:value
        inline constexpr std::uintptr_t LeftLegOverride = 0x100; // sus:value
        inline constexpr std::uintptr_t LeftLegOverrideStorage = 0x100; // sus:value
        inline constexpr std::uintptr_t LeftShoeAccessoryOverride = 0x120;
        inline constexpr std::uintptr_t LeftShoeAccessoryOverrideStorage = 0x120;
        inline constexpr std::uintptr_t LimitBounds = 0x158;
        inline constexpr std::uintptr_t PantsAccessoryOverride = 0x128;
        inline constexpr std::uintptr_t PantsAccessoryOverrideStorage = 0x128;
        inline constexpr std::uintptr_t RightArmOverride = 0x108; // sus:value
        inline constexpr std::uintptr_t RightArmOverrideStorage = 0x108; // sus:value
        inline constexpr std::uintptr_t RightLegOverride = 0x110; // sus:value
        inline constexpr std::uintptr_t RightLegOverrideStorage = 0x110; // sus:value
        inline constexpr std::uintptr_t RightShoeAccessoryOverride = 0x130;
        inline constexpr std::uintptr_t RightShoeAccessoryOverrideStorage = 0x130;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ShirtAccessoryOverride = 0x138;
        inline constexpr std::uintptr_t ShirtAccessoryOverrideStorage = 0x138;
        inline constexpr std::uintptr_t ShortsAccessoryOverride = 0x140;
        inline constexpr std::uintptr_t ShortsAccessoryOverrideStorage = 0x140;
        inline constexpr std::uintptr_t SweaterAccessoryOverride = 0x148;
        inline constexpr std::uintptr_t SweaterAccessoryOverrideStorage = 0x148;
        inline constexpr std::uintptr_t TShirtAccessoryOverride = 0x150;
        inline constexpr std::uintptr_t TShirtAccessoryOverrideStorage = 0x150;
        inline constexpr std::uintptr_t TorsoOverride = 0x118; // sus:value
        inline constexpr std::uintptr_t TorsoOverrideStorage = 0x118; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AvatarChatService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t HitboxSize = 0x58;
        inline constexpr std::uintptr_t Loaded = 0xCC; // sus:value
        inline constexpr std::uintptr_t RulesSchemaVersion = 0xC8;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SingleColliderSize = 0xB4;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AvatarClothingRules // : Instance
    {
        inline constexpr std::uintptr_t ClassicShirtOverride = 0xA0; // sus:value
        inline constexpr std::uintptr_t ClassicShirtOverrideStorage = 0xA0; // sus:value
        inline constexpr std::uintptr_t ClassicTShirtOverride = 0xA8; // sus:value
        inline constexpr std::uintptr_t ClassicTShirtOverrideStorage = 0xA8; // sus:value
        inline constexpr std::uintptr_t CustomClassicPantsAccessoryEnabled = 0x16C;
        inline constexpr std::uintptr_t CustomClassicPantsAccessoryId = 0xB0;
        inline constexpr std::uintptr_t CustomClassicShirtsAccessoryEnabled = 0x16D;
        inline constexpr std::uintptr_t CustomClassicShirtsAccessoryId = 0xB8;
        inline constexpr std::uintptr_t CustomClassicTShirtsAccessoryEnabled = 0x16E;
        inline constexpr std::uintptr_t CustomClassicTShirtsAccessoryId = 0xC0;
        inline constexpr std::uintptr_t CustomDressSkirtAccessoryEnabled = 0x16F;
        inline constexpr std::uintptr_t CustomDressSkirtAccessoryId = 0xC8;
        inline constexpr std::uintptr_t CustomJacketAccessoryEnabled = 0x170;
        inline constexpr std::uintptr_t CustomJacketAccessoryId = 0xD0;
        inline constexpr std::uintptr_t CustomLeftShoesAccessoryEnabled = 0x171;
        inline constexpr std::uintptr_t CustomLeftShoesAccessoryId = 0xD8;
        inline constexpr std::uintptr_t CustomPantsAccessoryEnabled = 0x172;
        inline constexpr std::uintptr_t CustomPantsAccessoryId = 0xE0;
        inline constexpr std::uintptr_t CustomRightShoesAccessoryEnabled = 0x173;
        inline constexpr std::uintptr_t CustomRightShoesAccessoryId = 0xE8;
        inline constexpr std::uintptr_t CustomShirtAccessoryEnabled = 0x174;
        inline constexpr std::uintptr_t CustomShirtAccessoryId = 0xF0;
        inline constexpr std::uintptr_t CustomShortsAccessoryEnabled = 0x175;
        inline constexpr std::uintptr_t CustomShortsAccessoryId = 0xF8;
        inline constexpr std::uintptr_t CustomSweaterAccessoryEnabled = 0x176;
        inline constexpr std::uintptr_t CustomSweaterAccessoryId = 0x100;
        inline constexpr std::uintptr_t CustomTShirtAccessoryEnabled = 0x177;
        inline constexpr std::uintptr_t CustomTShirtAccessoryId = 0x108;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t DressSkirtAccessoryOverride = 0x110; // sus:value
        inline constexpr std::uintptr_t DressSkirtAccessoryOverrideStorage = 0x110; // sus:value
        inline constexpr std::uintptr_t JacketAccessoryOverride = 0x118; // sus:value
        inline constexpr std::uintptr_t JacketAccessoryOverrideStorage = 0x118; // sus:value
        inline constexpr std::uintptr_t LeftShoeAccessoryOverride = 0x120; // sus:value
        inline constexpr std::uintptr_t LeftShoeAccessoryOverrideStorage = 0x120; // sus:value
        inline constexpr std::uintptr_t LimitBounds = 0x158;
        inline constexpr std::uintptr_t ModelMeshSize = 0x130; // sus:value
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t PantsAccessoryOverride = 0x128; // sus:value
        inline constexpr std::uintptr_t PantsAccessoryOverrideStorage = 0x128; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t RightShoeAccessoryOverride = 0x130; // sus:value
        inline constexpr std::uintptr_t RightShoeAccessoryOverrideStorage = 0x130; // sus:value
        inline constexpr std::uintptr_t Scale = 0x144; // sus:value
        inline constexpr std::uintptr_t ScaleFactor = 0x144; // sus:value
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ShirtAccessoryOverride = 0x138; // sus:value
        inline constexpr std::uintptr_t ShirtAccessoryOverrideStorage = 0x138; // sus:value
        inline constexpr std::uintptr_t ShortsAccessoryOverride = 0x140; // sus:value
        inline constexpr std::uintptr_t ShortsAccessoryOverrideStorage = 0x140; // sus:value
        inline constexpr std::uintptr_t SweaterAccessoryOverride = 0x148; // sus:value
        inline constexpr std::uintptr_t SweaterAccessoryOverrideStorage = 0x148; // sus:value
        inline constexpr std::uintptr_t TShirtAccessoryOverride = 0x150; // sus:value
        inline constexpr std::uintptr_t TShirtAccessoryOverrideStorage = 0x150; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AvatarCollisionRules // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t HitboxSize = 0xA8;
        inline constexpr std::uintptr_t Loaded = 0xCC; // sus:value
        inline constexpr std::uintptr_t RulesSchemaVersion = 0xC8;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SingleColliderSize = 0xB4;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AvatarCreationService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AvatarEditorService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AvatarEffectDescription // : Instance
    {
        inline constexpr std::uintptr_t AssetId = 0x98; // unverified
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace AvatarRules // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace AvatarSettings // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t EnableSkinning = 0x170;
        inline constexpr std::uintptr_t Enabled = 0xA1;
        inline constexpr std::uintptr_t LimitsEnabled = 0x171;
        inline constexpr std::uintptr_t Loaded = 0xCC;
        inline constexpr std::uintptr_t MaxFrictionTorque = 0x158;
        inline constexpr std::uintptr_t MaxFrictionTorqueXml = 0x158;
        inline constexpr std::uintptr_t Radius = 0x15C;
        inline constexpr std::uintptr_t Restitution = 0x160;
        inline constexpr std::uintptr_t RulesSchemaVersion = 0xC8;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t TwistLimitsEnabled = 0x172;
        inline constexpr std::uintptr_t TwistLowerAngle = 0x164;
        inline constexpr std::uintptr_t TwistUpperAngle = 0x168;
        inline constexpr std::uintptr_t UpperAngle = 0x16C;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace BackendReplicatedStorage // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace BackendServerScriptService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace BackendServerStorage // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Backpack // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace BackpackItem // : Model
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x728; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t AbsoluteRotation = 0x810; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0x544; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Active = 0x58C; // unverified
        inline constexpr std::uintptr_t AlwaysOnTop = 0x58D; // unverified
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Brightness = 0x570; // unverified
        inline constexpr std::uintptr_t ClippedRect = 0x740; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ClipsDescendants = 0x58E; // unverified
        inline constexpr std::uintptr_t CurrentDistance = 0x574; // unverified
        inline constexpr std::uintptr_t DataCost = 0x5F0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t DistanceLowerLimit = 0x578; // unverified
        inline constexpr std::uintptr_t DistanceStep = 0x57C; // unverified
        inline constexpr std::uintptr_t DistanceUpperLimit = 0x580; // unverified
        inline constexpr std::uintptr_t ExtentsOffset = 0x538; // unverified
        inline constexpr std::uintptr_t ExtentsOffsetWorldSpace = 0x544; // unverified
        inline constexpr std::uintptr_t IsNotOccluded = 0x565; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t LightInfluence = 0x584; // unverified
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t MaxDistance = 0x588; // unverified
        inline constexpr std::uintptr_t ModelMeshSize = 0x130; // unverified
        inline constexpr std::uintptr_t Origin = 0x270; // unverified
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // unverified
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104; // unverified
        inline constexpr std::uintptr_t ResetOnSpawn = 0x261; // unverified
        inline constexpr std::uintptr_t Scale = 0x144; // unverified
        inline constexpr std::uintptr_t ScaleFactor = 0x144; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0x550; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SizeOffset = 0x568; // unverified
        inline constexpr std::uintptr_t StudsOffset = 0x550; // unverified
        inline constexpr std::uintptr_t StudsOffsetWorldSpace = 0x55C; // unverified
        inline constexpr std::uintptr_t TabKeyboardNavigation = 0x262; // unverified
        inline constexpr std::uintptr_t TotalGroupScale = 0x560; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace BadgeService // : Instance
    {
        inline constexpr std::uintptr_t CachedRemoteSourceLoadState = 0xD8;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Disabled = 0x11C; // sus:value
        inline constexpr std::uintptr_t EnableSkinning = 0x170;
        inline constexpr std::uintptr_t HasAssociatedDrafts = 0xDC;
        inline constexpr std::uintptr_t IsDifferentFromFileSystem = 0xDD;
        inline constexpr std::uintptr_t LimitsEnabled = 0x171;
        inline constexpr std::uintptr_t MaxFrictionTorque = 0x158;
        inline constexpr std::uintptr_t MaxFrictionTorqueXml = 0x158;
        inline constexpr std::uintptr_t Radius = 0x15C;
        inline constexpr std::uintptr_t Restitution = 0x160;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TwistLimitsEnabled = 0x172;
        inline constexpr std::uintptr_t TwistLowerAngle = 0x164;
        inline constexpr std::uintptr_t TwistUpperAngle = 0x168;
        inline constexpr std::uintptr_t UpperAngle = 0x16C;
        inline constexpr std::uintptr_t isPlayerScript = 0xDE;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace BallSocketConstraint // : Constraint
    {
        inline constexpr std::uintptr_t CachedRemoteSourceLoadState = 0xD8;
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Disabled = 0x11C; // sus:value
        inline constexpr std::uintptr_t EnableSkinning = 0x170;
        inline constexpr std::uintptr_t HasAssociatedDrafts = 0xDC;
        inline constexpr std::uintptr_t ImportInProcess = 0x1A8;
        inline constexpr std::uintptr_t IsDifferentFromFileSystem = 0xDD;
        inline constexpr std::uintptr_t LimitsEnabled = 0x171;
        inline constexpr std::uintptr_t MaxFrictionTorque = 0x158;
        inline constexpr std::uintptr_t MaxFrictionTorqueXml = 0x158;
        inline constexpr std::uintptr_t Radius = 0x15C;
        inline constexpr std::uintptr_t Restitution = 0x160;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t TwistLimitsEnabled = 0x172;
        inline constexpr std::uintptr_t TwistLowerAngle = 0x164;
        inline constexpr std::uintptr_t TwistUpperAngle = 0x168;
        inline constexpr std::uintptr_t UpperAngle = 0x16C;
        inline constexpr std::uintptr_t isPlayerScript = 0xDE;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace BanHistoryPages // : Pages
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace BaseCoreGuiConfiguration // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t Enabled = 0x98; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace BasePart // : PVInstance
    {
        inline constexpr std::uintptr_t Anchored = 0x336; // unverified
        inline constexpr std::uintptr_t AudioCanCollide = 0x11F; // unverified
        inline constexpr std::uintptr_t BackParamA = 0xB0; // unverified
        inline constexpr std::uintptr_t BackParamB = 0xB4; // unverified
        inline constexpr std::uintptr_t BottomParamA = 0xC0; // unverified
        inline constexpr std::uintptr_t BottomParamB = 0xC4; // unverified
        inline constexpr std::uintptr_t BrickColor = 0x11C; // unverified
        inline constexpr std::uintptr_t CanCollide = 0x336; // unverified
        inline constexpr std::uintptr_t CanQuery = 0x336; // unverified
        inline constexpr std::uintptr_t CanTouch = 0x336; // unverified
        inline constexpr std::uintptr_t CastShadow = 0x120;
        inline constexpr std::uintptr_t CenterOfMass = 0xAC; // unverified
        inline constexpr std::uintptr_t CollisionGroupId = 0x335; // sus:type-mismatch
        inline constexpr std::uintptr_t Color = 0x11C; // unverified
        inline constexpr std::uintptr_t Color3uint8 = 0x11C; // unverified
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t DraggingV1 = 0x336; // unverified
        inline constexpr std::uintptr_t Elasticity = 0x3E0; // unverified
        inline constexpr std::uintptr_t EnableFluidForces = 0x3ED; // unverified
        inline constexpr std::uintptr_t Friction = 0x3DC; // unverified
        inline constexpr std::uintptr_t FrontParamA = 0xD0; // unverified
        inline constexpr std::uintptr_t FrontParamB = 0xD4; // unverified
        inline constexpr std::uintptr_t LeftParamA = 0xE0; // unverified
        inline constexpr std::uintptr_t LeftParamB = 0xE4; // unverified
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0xF0; // unverified
        inline constexpr std::uintptr_t Locked = 0x121;
        inline constexpr std::uintptr_t Massless = 0x122;
        inline constexpr std::uintptr_t NetworkIsSleeping = 0x3EF; // unverified
        inline constexpr std::uintptr_t NetworkOwnerV3 = 0x3D0; // unverified
        inline constexpr std::uintptr_t Orientation = 0x2D8; // unverified
        inline constexpr std::uintptr_t Origin = 0x270; // unverified
        inline constexpr std::uintptr_t PhysicsRepRootRef = 0xF8; // unverified
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // unverified
        inline constexpr std::uintptr_t PivotOffset = 0x288; // unverified
        inline constexpr std::uintptr_t Position = 0x2C8; // unverified
        inline constexpr std::uintptr_t ReceiveAge = 0x360; // sus:type-mismatch
        inline constexpr std::uintptr_t Reflectance = 0xF4;
        inline constexpr std::uintptr_t ResizeIncrement = 0x2E8; // unverified
        inline constexpr std::uintptr_t ResizeableFaces = 0x2B0; // unverified
        inline constexpr std::uintptr_t RightParamA = 0xF8; // unverified
        inline constexpr std::uintptr_t RightParamB = 0xFC; // unverified
        inline constexpr std::uintptr_t RootPriority = 0x3EC; // sus:type-mismatch
        inline constexpr std::uintptr_t RotVelocity = 0x26C; // unverified
        inline constexpr std::uintptr_t Rotation = 0x2D0; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Size = 0x33C; // unverified
        inline constexpr std::uintptr_t SpecificGravity = 0xAC; // unverified
        inline constexpr std::uintptr_t TopParamA = 0x108; // unverified
        inline constexpr std::uintptr_t TopParamB = 0x10C; // unverified
        inline constexpr std::uintptr_t Transparency = 0x118;
        inline constexpr std::uintptr_t Velocity = 0x260; // unverified
        inline constexpr std::uintptr_t brickColor = 0x11C; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
        inline constexpr std::uintptr_t size = 0x33C; // unverified
        inline constexpr std::uintptr_t Primitive = 0xD0; // pointer to Primitive struct
    }

    namespace BasePlayerGui // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace BaseRemoteEvent // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace BaseScript // : LuaSourceContainer
    {
        inline constexpr std::uintptr_t Bevel = 0x98; // unverified
        inline constexpr std::uintptr_t Bevel_Roundness = 0x9C; // unverified
        inline constexpr std::uintptr_t Bulge = 0xA0; // unverified
        inline constexpr std::uintptr_t CachedRemoteSourceLoadState = 0xD8; // unverified
        inline constexpr std::uintptr_t DataCost = 0x188; // unverified
        inline constexpr std::uintptr_t Disabled = 0x11C; // unverified
        inline constexpr std::uintptr_t HasAssociatedDrafts = 0xDC; // unverified
        inline constexpr std::uintptr_t ImportInProcess = 0x1A8; // unverified
        inline constexpr std::uintptr_t IsDifferentFromFileSystem = 0xDD; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // unverified
        inline constexpr std::uintptr_t isPlayerScript = 0xDE; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace BaseWrap // : Instance
    {
        inline constexpr std::uintptr_t Bevel = 0x98; // unverified
        inline constexpr std::uintptr_t Bevel_Roundness = 0x9C; // unverified
        inline constexpr std::uintptr_t Bulge = 0xA0; // unverified
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ImportInProcess = 0x1A8; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Beam // : Instance
    {
        inline constexpr std::uintptr_t Brightness = 0x168;
        inline constexpr std::uintptr_t CurveSize0 = 0x16C;
        inline constexpr std::uintptr_t CurveSize1 = 0x170;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0x19C;
        inline constexpr std::uintptr_t FaceCamera = 0x19D;
        inline constexpr std::uintptr_t LightEmission = 0x174;
        inline constexpr std::uintptr_t LightInfluence = 0x178;
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0x17C;
        inline constexpr std::uintptr_t Segments = 0x180;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TextureLength = 0x184;
        inline constexpr std::uintptr_t TextureSpeed = 0x18C;
        inline constexpr std::uintptr_t Width0 = 0x190;
        inline constexpr std::uintptr_t Width1 = 0x194;
        inline constexpr std::uintptr_t ZOffset = 0x198;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace BevelMesh // : DataModelMesh
    {
        inline constexpr std::uintptr_t Bevel = 0xA0; // unverified
        inline constexpr std::uintptr_t Bevel_Roundness = 0xA4; // unverified
        inline constexpr std::uintptr_t Bulge = 0xA8; // unverified
        inline constexpr std::uintptr_t DataCost = 0x190; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t HeadColor = 0xA8; // unverified
        inline constexpr std::uintptr_t HeadColor3 = 0xAC; // unverified
        inline constexpr std::uintptr_t LeftArmColor = 0xB8; // unverified
        inline constexpr std::uintptr_t LeftArmColor3 = 0xBC; // unverified
        inline constexpr std::uintptr_t LeftLegColor = 0xC8; // unverified
        inline constexpr std::uintptr_t LeftLegColor3 = 0xCC; // unverified
        inline constexpr std::uintptr_t RightArmColor = 0xD8; // unverified
        inline constexpr std::uintptr_t RightArmColor3 = 0xDC; // unverified
        inline constexpr std::uintptr_t RightLegColor = 0xE8; // unverified
        inline constexpr std::uintptr_t RightLegColor3 = 0xEC; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xF0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TorsoColor = 0xF8; // unverified
        inline constexpr std::uintptr_t TorsoColor3 = 0xFC; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace BillboardGui // : LayerCollector
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x2E0;
        inline constexpr std::uintptr_t AbsoluteRotation = 0x3C8; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0xFC;
        inline constexpr std::uintptr_t Active = 0x58C;
        inline constexpr std::uintptr_t AlwaysOnTop = 0x58D;
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Brightness = 0x570;
        inline constexpr std::uintptr_t ClippedRect = 0x2F8;
        inline constexpr std::uintptr_t ClipsDescendants = 0x58E;
        inline constexpr std::uintptr_t CurrentDistance = 0x12C;
        inline constexpr std::uintptr_t DataCost = 0x1A8;
        inline constexpr std::uintptr_t DiagonalFieldOfView = 0x124;
        inline constexpr std::uintptr_t DistanceLowerLimit = 0x578;
        inline constexpr std::uintptr_t DistanceStep = 0x57C;
        inline constexpr std::uintptr_t DistanceUpperLimit = 0x580;
        inline constexpr std::uintptr_t ExtentsOffset = 0x538;
        inline constexpr std::uintptr_t ExtentsOffsetWorldSpace = 0x544;
        inline constexpr std::uintptr_t FieldOfView = 0x128;
        inline constexpr std::uintptr_t HeadLocked = 0x14C;
        inline constexpr std::uintptr_t HeadScale = 0x130;
        inline constexpr std::uintptr_t IsNotOccluded = 0x11D;
        inline constexpr std::uintptr_t LightInfluence = 0x584;
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t MaxAxisFieldOfView = 0x134;
        inline constexpr std::uintptr_t MaxDistance = 0x588;
        inline constexpr std::uintptr_t NearPlaneZ = 0x148;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t OrthographicSize = 0x140;
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104;
        inline constexpr std::uintptr_t ResetOnSpawn = 0x261;
        inline constexpr std::uintptr_t SerializedOverrides = 0x108;
        inline constexpr std::uintptr_t SizeOffset = 0x568;
        inline constexpr std::uintptr_t StudsOffset = 0x550;
        inline constexpr std::uintptr_t StudsOffsetWorldSpace = 0x55C;
        inline constexpr std::uintptr_t TabKeyboardNavigation = 0x262;
        inline constexpr std::uintptr_t TotalGroupScale = 0x118;
        inline constexpr std::uintptr_t VRTiltAndRollEnabled = 0x14D;
        inline constexpr std::uintptr_t ViewStretch = 0x148;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace BinaryStringValue // : ValueBase
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace BindableEvent // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace BindableFunction // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace BlockMesh // : BevelMesh
    {
        inline constexpr std::uintptr_t Bevel = 0xA0;
        inline constexpr std::uintptr_t Bevel_Roundness = 0xA4;
        inline constexpr std::uintptr_t Bulge = 0xA8;
        inline constexpr std::uintptr_t D = 0x2AC;
        inline constexpr std::uintptr_t DataCost = 0x190;
        inline constexpr std::uintptr_t HeadColor = 0xA8;
        inline constexpr std::uintptr_t HeadColor3 = 0xAC;
        inline constexpr std::uintptr_t LeftArmColor = 0xB8;
        inline constexpr std::uintptr_t LeftArmColor3 = 0xBC;
        inline constexpr std::uintptr_t LeftLegColor = 0xC8;
        inline constexpr std::uintptr_t LeftLegColor3 = 0xCC;
        inline constexpr std::uintptr_t MaxTorque = 0x2A0; // sus:value
        inline constexpr std::uintptr_t P = 0x2B0;
        inline constexpr std::uintptr_t RightArmColor = 0xD8;
        inline constexpr std::uintptr_t RightArmColor3 = 0xDC; // sus:value
        inline constexpr std::uintptr_t RightLegColor = 0xE8;
        inline constexpr std::uintptr_t RightLegColor3 = 0xEC;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF0; // sus:value
        inline constexpr std::uintptr_t TorsoColor = 0xF8;
        inline constexpr std::uintptr_t TorsoColor3 = 0xFC;
        inline constexpr std::uintptr_t maxTorque = 0x38;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace BloomEffect // : PostEffect
    {
        inline constexpr std::uintptr_t DataCost = 0x190; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0x98;
        inline constexpr std::uintptr_t Intensity = 0xA0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Size = 0xA4;
        inline constexpr std::uintptr_t Threshold = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace BlurEffect // : PostEffect
    {
        inline constexpr std::uintptr_t DataCost = 0x190; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0x98;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Size = 0xA0;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace BodyAngularVelocity // : AngularVelocity
    {
        inline constexpr std::uintptr_t AngularVelocity = 0x270;
        inline constexpr std::uintptr_t DataCost = 0x358; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Force = 0x268; // sus:value
        inline constexpr std::uintptr_t MaxTorque = 0x27C;
        inline constexpr std::uintptr_t P = 0x288;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t force = 0x58;
        inline constexpr std::uintptr_t maxTorque = 0x27C;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace BodyColors // : CharacterAppearance
    {
        inline constexpr std::uintptr_t D = 0x2AC;
        inline constexpr std::uintptr_t DataCost = 0x190; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t HeadColor = 0xA8;
        inline constexpr std::uintptr_t HeadColor3 = 0xAC;
        inline constexpr std::uintptr_t LeftArmColor = 0xB8;
        inline constexpr std::uintptr_t LeftArmColor3 = 0xBC;
        inline constexpr std::uintptr_t LeftLegColor = 0xC8;
        inline constexpr std::uintptr_t LeftLegColor3 = 0xCC;
        inline constexpr std::uintptr_t MaxTorque = 0x2A0;
        inline constexpr std::uintptr_t P = 0x2B0;
        inline constexpr std::uintptr_t RightArmColor = 0xD8;
        inline constexpr std::uintptr_t RightArmColor3 = 0xDC;
        inline constexpr std::uintptr_t RightLegColor = 0xE8;
        inline constexpr std::uintptr_t RightLegColor3 = 0xEC;
        inline constexpr std::uintptr_t SerializedOverrides = 0x2B8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TorsoColor = 0xF8;
        inline constexpr std::uintptr_t TorsoColor3 = 0xFC;
        inline constexpr std::uintptr_t maxTorque = 0xD8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace BodyForce // : VectorForce
    {
        inline constexpr std::uintptr_t DataCost = 0x358; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Force = 0x268; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SerializedOverrides = 0x2B8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t force = 0x268;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace BodyGyro // : AlignOrientation
    {
        inline constexpr std::uintptr_t D = 0x2AC;
        inline constexpr std::uintptr_t DataCost = 0x358; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t MaxTorque = 0x2A0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t P = 0x2B0;
        inline constexpr std::uintptr_t SerializedOverrides = 0x2B8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t maxTorque = 0x2A0;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace BodyMover // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace BodyPartDescription // : Instance
    {
        inline constexpr std::uintptr_t AssetId = 0x298;
        inline constexpr std::uintptr_t Color = 0x90;
        inline constexpr std::uintptr_t DataCost = 0x358; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Force = 0x268;
        inline constexpr std::uintptr_t Location = 0x274;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t force = 0x268;
        inline constexpr std::uintptr_t location = 0x274;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace BodyPosition // : AlignPosition
    {
        inline constexpr std::uintptr_t D = 0x288;
        inline constexpr std::uintptr_t DataCost = 0x358; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t MaxForce = 0x270; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t P = 0x28C;
        inline constexpr std::uintptr_t Position = 0x27C; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SerializedOverrides = 0x1A0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t position = 0x27C;
    }

    namespace BodyThrust // : VectorForce
    {
        inline constexpr std::uintptr_t DataCost = 0x358; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Force = 0x268; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Location = 0x274;
        inline constexpr std::uintptr_t SerializedOverrides = 0x2B8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t force = 0x268;
        inline constexpr std::uintptr_t location = 0x274;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace BodyVelocity // : LinearVelocity
    {
        inline constexpr std::uintptr_t DataCost = 0x358; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t MaxForce = 0x270; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t P = 0x288;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Velocity = 0x27C;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t velocity = 0x27C;
    }

    namespace Bone // : Attachment
    {
        inline constexpr std::uintptr_t AlwaysOnTop = 0x144; // unverified
        inline constexpr std::uintptr_t DataCost = 0x1D8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t DoubleSided = 0x1A0; // unverified
        inline constexpr std::uintptr_t Orientation = 0xC0; // unverified
        inline constexpr std::uintptr_t Position = 0xAC; // unverified
        inline constexpr std::uintptr_t Rotation = 0xC0; // unverified
        inline constexpr std::uintptr_t SecondaryAxis = 0xB8; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0x138; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Size = 0x190; // unverified
        inline constexpr std::uintptr_t SizeRelativeOffset = 0x130; // unverified
        inline constexpr std::uintptr_t Visible = 0x100; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t WorldCFrame = 0x104; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t WorldOrientation = 0xC0; // unverified
        inline constexpr std::uintptr_t WorldRotation = 0x110; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ZIndex = 0x140; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace BoolValue // : ValueBase
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Value = 0xA0;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace BoxHandleAdornment // : HandleAdornment
    {
        inline constexpr std::uintptr_t AlwaysOnTop = 0x144;
        inline constexpr std::uintptr_t DataCost = 0x1D8;
        inline constexpr std::uintptr_t DoubleSided = 0x1A0;
        inline constexpr std::uintptr_t SerializedOverrides = 0x138;
        inline constexpr std::uintptr_t Size = 0x190;
        inline constexpr std::uintptr_t SizeRelativeOffset = 0x130;
        inline constexpr std::uintptr_t Visible = 0x100;
        inline constexpr std::uintptr_t ZIndex = 0x140; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace BrickColorValue // : ValueBase
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t Value = 0x60;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace BrowserService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace BubbleChatConfiguration // : TextChatConfigurations
    {
        inline constexpr std::uintptr_t BackgroundColor3 = 0xD8;
        inline constexpr std::uintptr_t BackgroundTransparency = 0xC0;
        inline constexpr std::uintptr_t BubbleDuration = 0xFC;
        inline constexpr std::uintptr_t BubblesSpacing = 0x100;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0x114;
        inline constexpr std::uintptr_t LocalPlayerStudsOffset = 0xE4;
        inline constexpr std::uintptr_t MaxBubbles = 0x104;
        inline constexpr std::uintptr_t MaxDistance = 0x108;
        inline constexpr std::uintptr_t MinimizeDistance = 0x10C;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TailVisible = 0x115;
        inline constexpr std::uintptr_t TextColor3 = 0xF0;
        inline constexpr std::uintptr_t TextSize = 0xD0;
        inline constexpr std::uintptr_t VerticalStudsOffset = 0x110;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace BubbleChatMessageProperties // : TextChatMessageProperties
    {
        inline constexpr std::uintptr_t BackgroundColor3 = 0x110;
        inline constexpr std::uintptr_t BackgroundTransparency = 0xF8;
        inline constexpr std::uintptr_t DataCost = 0x1E8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SerializedOverrides = 0x148; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TailVisible = 0x128;
        inline constexpr std::uintptr_t TextColor3 = 0x11C;
        inline constexpr std::uintptr_t TextSize = 0x108;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace BugReporterService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace BuoyancySensor // : SensorBase
    {
        inline constexpr std::uintptr_t DataCost = 0x328; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t FullySubmerged = 0x240;
        inline constexpr std::uintptr_t SerializedOverrides = 0x288; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TouchingSurface = 0x241;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace CFrameValue // : ValueBase
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace CSGDictionaryService // : FlyweightService
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace CacheableContentProvider // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace CallingService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Camera // : PVInstance
    {
        inline constexpr std::uintptr_t AngularLimitsEnabled = 0x1E8;
        inline constexpr std::uintptr_t AngularResponsiveness = 0x1BC;
        inline constexpr std::uintptr_t AngularRestitution = 0x1C0;
        inline constexpr std::uintptr_t AngularVelocity = 0x1C8;
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t DiagonalFieldOfView = 0x124;
        inline constexpr std::uintptr_t Enabled = 0xA1; // sus:value
        inline constexpr std::uintptr_t FieldOfView = 0x128;
        inline constexpr std::uintptr_t HeadLocked = 0x14C;
        inline constexpr std::uintptr_t HeadScale = 0x130;
        inline constexpr std::uintptr_t InclinationAngle = 0x1CC;
        inline constexpr std::uintptr_t LimitsEnabled = 0x90;
        inline constexpr std::uintptr_t LinearResponsiveness = 0x15C;
        inline constexpr std::uintptr_t LowerAngle = 0x1D0;
        inline constexpr std::uintptr_t LowerLimit = 0x160;
        inline constexpr std::uintptr_t MaxAxisFieldOfView = 0x134;
        inline constexpr std::uintptr_t MotorMaxAngularAcceleration = 0x1D4;
        inline constexpr std::uintptr_t MotorMaxForce = 0x168;
        inline constexpr std::uintptr_t MotorMaxTorque = 0x1D8;
        inline constexpr std::uintptr_t NearPlaneZ = 0xE8;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t OrthographicSize = 0x140;
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t Restitution = 0x16C;
        inline constexpr std::uintptr_t RotationAxisVisible = 0x1E9;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8;
        inline constexpr std::uintptr_t ServoMaxTorque = 0x1DC;
        inline constexpr std::uintptr_t Size = 0x174;
        inline constexpr std::uintptr_t SoftlockAngularServoUponReachingTarget = 0x1EA;
        inline constexpr std::uintptr_t SoftlockServoUponReachingTarget = 0x189;
        inline constexpr std::uintptr_t Speed = 0x178;
        inline constexpr std::uintptr_t TargetAngle = 0x1E0;
        inline constexpr std::uintptr_t TargetPosition = 0x17C;
        inline constexpr std::uintptr_t UpperAngle = 0x1E4;
        inline constexpr std::uintptr_t UpperLimit = 0x180;
        inline constexpr std::uintptr_t VRTiltAndRollEnabled = 0x14D;
        inline constexpr std::uintptr_t Velocity = 0x184;
        inline constexpr std::uintptr_t ViewStretch = 0x148;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace CanvasGroup // : GuiObject
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x280;
        inline constexpr std::uintptr_t AbsoluteRotation = 0x560; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0x294;
        inline constexpr std::uintptr_t Active = 0x340; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AnchorPoint = 0x2F0; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x490;
        inline constexpr std::uintptr_t DataCost = 0x340;
        inline constexpr std::uintptr_t DragBeginConnectionCount = 0x308;
        inline constexpr std::uintptr_t DragStoppedConnectionCount = 0x30C;
        inline constexpr std::uintptr_t Draggable = 0x342;
        inline constexpr std::uintptr_t GroupColor3 = 0x664;
        inline constexpr std::uintptr_t Interactable = 0x343;
        inline constexpr std::uintptr_t IsNotOccluded = 0x2B5;
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t MouseEnterConnectionCount = 0x318;
        inline constexpr std::uintptr_t MouseLeaveConnectionCount = 0x31C;
        inline constexpr std::uintptr_t MouseMovedConnectionCount = 0x320;
        inline constexpr std::uintptr_t MouseWheelBackwardConnectionCount = 0x324;
        inline constexpr std::uintptr_t MouseWheelForwardConnectionCount = 0x328;
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104;
        inline constexpr std::uintptr_t ResolutionScale = 0x670;
        inline constexpr std::uintptr_t Rotation = 0x32C;
        inline constexpr std::uintptr_t Selectable = 0x344; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SelectionOrder = 0x330; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SerializedOverrides = 0x2A0;
        inline constexpr std::uintptr_t TotalGroupScale = 0x2B0;
        inline constexpr std::uintptr_t Transparency = 0x2FC; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Visible = 0x345; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ZIndex = 0x33C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Capture // : Object
    {
        inline constexpr std::uintptr_t SourcePlaceId = 0xB0; // unverified
        inline constexpr std::uintptr_t SourceUniverseId = 0xA8; // unverified
    }

    namespace CaptureService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace CapturesPages // : Pages
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace CapturesViewConfiguration // : BaseCoreGuiConfiguration
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t Enabled = 0x98; // unverified
        inline constexpr std::uintptr_t Open = 0xA0; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace CatalogPages // : Pages
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ChangeHistoryService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ChannelSelectorSoundEffect // : CustomSoundEffect
    {
        inline constexpr std::uintptr_t Channel = 0xE8; // unverified
        inline constexpr std::uintptr_t DataCost = 0x188; // unverified
        inline constexpr std::uintptr_t Enabled = 0xA4; // unverified
        inline constexpr std::uintptr_t Priority = 0xA0; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ChannelTabsConfiguration // : TextChatConfigurations
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0xFC;
        inline constexpr std::uintptr_t AbsoluteSize = 0x104;
        inline constexpr std::uintptr_t BackgroundColor3 = 0xC0;
        inline constexpr std::uintptr_t BackgroundTransparency = 0xA0;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0x10C;
        inline constexpr std::uintptr_t HoverBackgroundColor3 = 0xCC;
        inline constexpr std::uintptr_t SelectedTabTextColor3 = 0xD8;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TextColor3 = 0xE4;
        inline constexpr std::uintptr_t TextSize = 0xB0;
        inline constexpr std::uintptr_t TextStrokeColor3 = 0xF0;
        inline constexpr std::uintptr_t TextStrokeTransparency = 0xB8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace CharacterAppearance // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace CharacterMesh // : CharacterAppearance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Chat // : Instance
    {
        inline constexpr std::uintptr_t BubbleChatEnabled = 0x118;
        inline constexpr std::uintptr_t DataCost = 0x1A0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t IsAutoMigrated = 0x119;
        inline constexpr std::uintptr_t LoadDefaultChat = 0x11A;
        inline constexpr std::uintptr_t SerializedOverrides = 0x100; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ChatInputBarConfiguration // : TextChatConfigurations
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x110;
        inline constexpr std::uintptr_t AbsolutePositionWrite = 0x110;
        inline constexpr std::uintptr_t AbsoluteSize = 0x118;
        inline constexpr std::uintptr_t AbsoluteSizeWrite = 0x118;
        inline constexpr std::uintptr_t AutocompleteEnabled = 0x124;
        inline constexpr std::uintptr_t BackgroundColor3 = 0xE0;
        inline constexpr std::uintptr_t BackgroundTransparency = 0xC0;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0x125;
        inline constexpr std::uintptr_t IsFocused = 0x126;
        inline constexpr std::uintptr_t IsFocusedWrite = 0x126;
        inline constexpr std::uintptr_t PlaceholderColor3 = 0xEC;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TextColor3 = 0xF8;
        inline constexpr std::uintptr_t TextSize = 0xD0;
        inline constexpr std::uintptr_t TextStrokeColor3 = 0x104;
        inline constexpr std::uintptr_t TextStrokeTransparency = 0xD8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ChatWindowConfiguration // : TextChatConfigurations
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0xE4;
        inline constexpr std::uintptr_t AbsolutePositionWrite = 0xE4;
        inline constexpr std::uintptr_t AbsoluteSize = 0xEC;
        inline constexpr std::uintptr_t AbsoluteSizeWrite = 0xEC;
        inline constexpr std::uintptr_t BackgroundColor3 = 0xC0;
        inline constexpr std::uintptr_t BackgroundTransparency = 0xA0;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0x108;
        inline constexpr std::uintptr_t HeightScale = 0xF4;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TextColor3 = 0xCC;
        inline constexpr std::uintptr_t TextSize = 0xB0;
        inline constexpr std::uintptr_t TextStrokeColor3 = 0xD8;
        inline constexpr std::uintptr_t TextStrokeTransparency = 0xB8;
        inline constexpr std::uintptr_t WidthScale = 0x104;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ChatWindowMessageProperties // : TextChatMessageProperties
    {
        inline constexpr std::uintptr_t DataCost = 0x1E8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SerializedOverrides = 0x148; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TextColor3 = 0x118; // unverified
        inline constexpr std::uintptr_t TextSize = 0x130; // unverified
        inline constexpr std::uintptr_t TextStrokeColor3 = 0x124; // unverified
        inline constexpr std::uintptr_t TextStrokeTransparency = 0x110; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ChorusSoundEffect // : SoundEffect
    {
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Depth = 0xE0;
        inline constexpr std::uintptr_t Enabled = 0xA4;
        inline constexpr std::uintptr_t Mix = 0xE4;
        inline constexpr std::uintptr_t Priority = 0xA0;
        inline constexpr std::uintptr_t Rate = 0xE8;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ClickDetector // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t MaxActivationDistance = 0x90;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ClientReplicator // : NetworkReplicator
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ClientStorageService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ClimbController // : ControllerBase
    {
        inline constexpr std::uintptr_t AccelerationTime = 0xC8;
        inline constexpr std::uintptr_t BalanceMaxTorque = 0xCC;
        inline constexpr std::uintptr_t BalanceRigidityEnabled = 0xA5;
        inline constexpr std::uintptr_t BalanceSpeed = 0xD0;
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t MoveSpeedFactor = 0xA0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Clothing // : CharacterAppearance
    {
        inline constexpr std::uintptr_t Color = 0x98; // unverified
        inline constexpr std::uintptr_t Color3 = 0x108; // unverified
        inline constexpr std::uintptr_t Cover = 0xA4; // unverified
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Density = 0xA8; // unverified
        inline constexpr std::uintptr_t Enabled = 0xAC; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace CloudClientService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t RobloxRealityFilterEnabled = 0xBA;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t SessionTimeLimit = 0x60;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace CloudLocalizationTable // : LocalizationTable
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t IsExemptFromUGCAnalytics = 0xD0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Clouds // : Instance
    {
        inline constexpr std::uintptr_t Color = 0x98;
        inline constexpr std::uintptr_t Cover = 0xA4;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Density = 0xA8;
        inline constexpr std::uintptr_t Enabled = 0xAC;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ClusterPacketCache // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace CollectionService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Color3Value // : ValueBase
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t Value = 0xA0;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ColorCorrectionEffect // : PostEffect
    {
        inline constexpr std::uintptr_t Brightness = 0xDC;
        inline constexpr std::uintptr_t ColorLutIntensity = 0xE0;
        inline constexpr std::uintptr_t Contrast = 0xE4;
        inline constexpr std::uintptr_t DataCost = 0x190; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0x98;
        inline constexpr std::uintptr_t Saturation = 0xE8;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TintColor = 0xD0;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ColorGradingEffect // : PostEffect
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t Enabled = 0x98;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace CommerceService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // sus:value
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace CompositeValueCurve // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace CompressorSoundEffect // : SoundEffect
    {
        inline constexpr std::uintptr_t Attack = 0xF0;
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Enabled = 0xA4;
        inline constexpr std::uintptr_t Priority = 0xA0;
        inline constexpr std::uintptr_t Release = 0xFC;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t Threshold = 0x100;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ConeHandleAdornment // : HandleAdornment
    {
        inline constexpr std::uintptr_t AlwaysOnTop = 0x144;
        inline constexpr std::uintptr_t DataCost = 0x1D8;
        inline constexpr std::uintptr_t DoubleSided = 0x19C;
        inline constexpr std::uintptr_t Height = 0x190;
        inline constexpr std::uintptr_t Hollow = 0x19D;
        inline constexpr std::uintptr_t Radius = 0x194;
        inline constexpr std::uintptr_t SerializedOverrides = 0x138;
        inline constexpr std::uintptr_t SizeRelativeOffset = 0x130;
        inline constexpr std::uintptr_t Visible = 0x100;
        inline constexpr std::uintptr_t ZIndex = 0x140; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ConfigService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Configuration // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ConfigureServerService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ConnectivityService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Constraint // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0xA1; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ContentProvider // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ContextActionService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ControlState // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // sus:value
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Controller // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ControllerBase // : Instance
    {
        inline constexpr std::uintptr_t BalanceRigidityEnabled = 0xA5; // unverified
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t MoveSpeedFactor = 0xA0; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ControllerManager // : Instance
    {
        inline constexpr std::uintptr_t BaseMoveSpeed = 0x21C;
        inline constexpr std::uintptr_t BaseTurnSpeed = 0x220;
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ControllerPartSensor // : ControllerSensor
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t HitNormal = 0x280;
        inline constexpr std::uintptr_t LadderSearchHeight = 0x28C;
        inline constexpr std::uintptr_t LadderSearchOffset = 0x290;
        inline constexpr std::uintptr_t SearchDistance = 0x294;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ControllerSensor // : SensorBase
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ControllerService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace CookiesService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace CoreGui // : BasePlayerGui
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace CoreGuiConfiguration // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace CorePackages // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace CoreScript // : BaseScript
    {
        inline constexpr std::uintptr_t CachedRemoteSourceLoadState = 0xD8;
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Disabled = 0x11C;
        inline constexpr std::uintptr_t HasAssociatedDrafts = 0xDC;
        inline constexpr std::uintptr_t IsDifferentFromFileSystem = 0xDD;
        inline constexpr std::uintptr_t SerializedOverrides = 0x138;
        inline constexpr std::uintptr_t isPlayerScript = 0xDE;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace CoreScriptSyncService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace CornerWedgePart // : BasePart
    {
        inline constexpr std::uintptr_t Anchored = 0x326;
        inline constexpr std::uintptr_t AudioCanCollide = 0x11F;
        inline constexpr std::uintptr_t BackParamA = 0xB0;
        inline constexpr std::uintptr_t BackParamB = 0xB4;
        inline constexpr std::uintptr_t BottomParamA = 0xC0;
        inline constexpr std::uintptr_t BottomParamB = 0xC4;
        inline constexpr std::uintptr_t BrickColor = 0xCC;
        inline constexpr std::uintptr_t CanCollide = 0x326;
        inline constexpr std::uintptr_t CanQuery = 0x326;
        inline constexpr std::uintptr_t CanTouch = 0x326;
        inline constexpr std::uintptr_t CastShadow = 0x120;
        inline constexpr std::uintptr_t CenterOfMass = 0xAC;
        inline constexpr std::uintptr_t CollisionGroupId = 0x335; // sus:type-mismatch
        inline constexpr std::uintptr_t Color = 0x11C;
        inline constexpr std::uintptr_t Color3uint8 = 0x11C; // sus:no-type
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:value
        inline constexpr std::uintptr_t DraggingV1 = 0x326;
        inline constexpr std::uintptr_t Elasticity = 0x3E0;
        inline constexpr std::uintptr_t EnableFluidForces = 0x3ED;
        inline constexpr std::uintptr_t Friction = 0x3DC;
        inline constexpr std::uintptr_t FrontParamA = 0xD0;
        inline constexpr std::uintptr_t FrontParamB = 0xD4;
        inline constexpr std::uintptr_t LeftParamA = 0xE0;
        inline constexpr std::uintptr_t LeftParamB = 0xE4;
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0xF0;
        inline constexpr std::uintptr_t Locked = 0x121;
        inline constexpr std::uintptr_t Massless = 0x122;
        inline constexpr std::uintptr_t NetworkIsSleeping = 0x3EF;
        inline constexpr std::uintptr_t NetworkOwnerV3 = 0x3D0; // sus:no-type
        inline constexpr std::uintptr_t Orientation = 0x2D8;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t PhysicsRepRootRef = 0xF8; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t PivotOffset = 0x288; // sus:value
        inline constexpr std::uintptr_t Position = 0x2C8;
        inline constexpr std::uintptr_t ReceiveAge = 0x360; // sus:type-mismatch
        inline constexpr std::uintptr_t Reflectance = 0xF4;
        inline constexpr std::uintptr_t ResizeIncrement = 0x2E8;
        inline constexpr std::uintptr_t ResizeableFaces = 0x260;
        inline constexpr std::uintptr_t RightParamA = 0xF8;
        inline constexpr std::uintptr_t RightParamB = 0xFC;
        inline constexpr std::uintptr_t RootPriority = 0x3EC; // sus:type-mismatch
        inline constexpr std::uintptr_t RotVelocity = 0x26C;
        inline constexpr std::uintptr_t Rotation = 0x2D0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t Size = 0x33C;
        inline constexpr std::uintptr_t SpecificGravity = 0xAC;
        inline constexpr std::uintptr_t TopParamA = 0x108;
        inline constexpr std::uintptr_t TopParamB = 0x10C;
        inline constexpr std::uintptr_t Transparency = 0x118;
        inline constexpr std::uintptr_t Velocity = 0x260;
        inline constexpr std::uintptr_t brickColor = 0xCC;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t size = 0x33C;
        inline constexpr std::uintptr_t Composite = 0xD0; // pointer to CornerWedgePartData struct
    }

    namespace CreatorStoreService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace CurveAnimation // : AnimationClip
    {
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Length = 0x2A0; // sus:type-mismatch
        inline constexpr std::uintptr_t Loop = 0xB4;
        inline constexpr std::uintptr_t PersistedCurrentValue = 0x98; // sus:value
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace CustomEvent // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t PersistedCurrentValue = 0x98;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace CustomEventReceiver // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace CustomFaceControls // : FaceControls
    {
        inline constexpr std::uintptr_t ChinRaiser = 0xC8; // unverified
        inline constexpr std::uintptr_t ChinRaiserUpperLip = 0xCC; // unverified
        inline constexpr std::uintptr_t Corrugator = 0xD0; // unverified
        inline constexpr std::uintptr_t DataCost = 0x198; // unverified
        inline constexpr std::uintptr_t EyesLookDown = 0xD4; // unverified
        inline constexpr std::uintptr_t EyesLookLeft = 0xD8; // unverified
        inline constexpr std::uintptr_t EyesLookRight = 0xDC; // unverified
        inline constexpr std::uintptr_t EyesLookUp = 0xE0; // unverified
        inline constexpr std::uintptr_t FlatPucker = 0xE4; // unverified
        inline constexpr std::uintptr_t Funneler = 0xE8; // unverified
        inline constexpr std::uintptr_t JawDrop = 0xEC; // unverified
        inline constexpr std::uintptr_t JawLeft = 0xF0; // unverified
        inline constexpr std::uintptr_t JawRight = 0xF4; // unverified
        inline constexpr std::uintptr_t LeftBrowLowerer = 0xF8; // unverified
        inline constexpr std::uintptr_t LeftCheekPuff = 0xFC; // unverified
        inline constexpr std::uintptr_t LeftCheekRaiser = 0x100; // unverified
        inline constexpr std::uintptr_t LeftDimpler = 0x104; // unverified
        inline constexpr std::uintptr_t LeftEyeClosed = 0x108; // unverified
        inline constexpr std::uintptr_t LeftEyeUpperLidRaiser = 0x10C; // unverified
        inline constexpr std::uintptr_t LeftInnerBrowRaiser = 0x110; // unverified
        inline constexpr std::uintptr_t LeftLipCornerDown = 0x114; // unverified
        inline constexpr std::uintptr_t LeftLipCornerPuller = 0x118; // unverified
        inline constexpr std::uintptr_t LeftLipStretcher = 0x11C; // unverified
        inline constexpr std::uintptr_t LeftLowerLipDepressor = 0x120; // unverified
        inline constexpr std::uintptr_t LeftNoseWrinkler = 0x124; // unverified
        inline constexpr std::uintptr_t LeftOuterBrowRaiser = 0x128; // unverified
        inline constexpr std::uintptr_t LeftUpperLipRaiser = 0x12C; // unverified
        inline constexpr std::uintptr_t LipPresser = 0x130; // unverified
        inline constexpr std::uintptr_t LipsTogether = 0x134; // unverified
        inline constexpr std::uintptr_t LowerLipSuck = 0x138; // unverified
        inline constexpr std::uintptr_t MouthLeft = 0x13C; // unverified
        inline constexpr std::uintptr_t MouthRight = 0x140; // unverified
        inline constexpr std::uintptr_t Pucker = 0x144; // unverified
        inline constexpr std::uintptr_t RightBrowLowerer = 0x148; // unverified
        inline constexpr std::uintptr_t RightCheekPuff = 0x14C; // unverified
        inline constexpr std::uintptr_t RightCheekRaiser = 0x150; // unverified
        inline constexpr std::uintptr_t RightDimpler = 0x154; // unverified
        inline constexpr std::uintptr_t RightEyeClosed = 0x158; // unverified
        inline constexpr std::uintptr_t RightEyeUpperLidRaiser = 0x15C; // unverified
        inline constexpr std::uintptr_t RightInnerBrowRaiser = 0x160; // unverified
        inline constexpr std::uintptr_t RightLipCornerDown = 0x164; // unverified
        inline constexpr std::uintptr_t RightLipCornerPuller = 0x168; // unverified
        inline constexpr std::uintptr_t RightLipStretcher = 0x16C; // unverified
        inline constexpr std::uintptr_t RightLowerLipDepressor = 0x170; // unverified
        inline constexpr std::uintptr_t RightNoseWrinkler = 0x174; // unverified
        inline constexpr std::uintptr_t RightOuterBrowRaiser = 0x178; // unverified
        inline constexpr std::uintptr_t RightUpperLipRaiser = 0x17C; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // unverified
        inline constexpr std::uintptr_t TongueDown = 0x180; // unverified
        inline constexpr std::uintptr_t TongueOut = 0x184; // unverified
        inline constexpr std::uintptr_t TongueUp = 0x188; // unverified
        inline constexpr std::uintptr_t UpperLipSuck = 0x18C; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace CustomLog // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace CustomSoundEffect // : SoundEffect
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // unverified
        inline constexpr std::uintptr_t Enabled = 0xA4; // unverified
        inline constexpr std::uintptr_t Priority = 0xA0; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace CylinderHandleAdornment // : HandleAdornment
    {
        inline constexpr std::uintptr_t AlwaysOnTop = 0x144;
        inline constexpr std::uintptr_t Angle = 0x190;
        inline constexpr std::uintptr_t Bevel = 0xE8; // sus:value
        inline constexpr std::uintptr_t Bevel_Roundness = 0xEC;
        inline constexpr std::uintptr_t Bulge = 0xF0;
        inline constexpr std::uintptr_t DataCost = 0x1D8;
        inline constexpr std::uintptr_t DoubleSided = 0x1A4;
        inline constexpr std::uintptr_t Height = 0x194;
        inline constexpr std::uintptr_t InnerRadius = 0x198;
        inline constexpr std::uintptr_t Radius = 0x19C;
        inline constexpr std::uintptr_t SerializedOverrides = 0x138;
        inline constexpr std::uintptr_t SizeRelativeOffset = 0x130;
        inline constexpr std::uintptr_t Visible = 0x100;
        inline constexpr std::uintptr_t ZIndex = 0x140; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace CylinderMesh // : BevelMesh
    {
        inline constexpr std::uintptr_t Bevel = 0xA0;
        inline constexpr std::uintptr_t Bevel_Roundness = 0xA4;
        inline constexpr std::uintptr_t Bulge = 0xA8;
        inline constexpr std::uintptr_t DataCost = 0x190;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF0; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace CylindricalConstraint // : SlidingBallConstraint
    {
        inline constexpr std::uintptr_t AngularLimitsEnabled = 0x1E8;
        inline constexpr std::uintptr_t AngularResponsiveness = 0x1BC;
        inline constexpr std::uintptr_t AngularRestitution = 0x1C0;
        inline constexpr std::uintptr_t AngularVelocity = 0x1C8;
        inline constexpr std::uintptr_t DataCost = 0x240;
        inline constexpr std::uintptr_t Enabled = 0xA1;
        inline constexpr std::uintptr_t InclinationAngle = 0x1CC;
        inline constexpr std::uintptr_t LimitsEnabled = 0x188;
        inline constexpr std::uintptr_t LinearResponsiveness = 0x15C;
        inline constexpr std::uintptr_t LowerAngle = 0x1D0;
        inline constexpr std::uintptr_t LowerLimit = 0x160;
        inline constexpr std::uintptr_t MotorMaxAngularAcceleration = 0x1D4;
        inline constexpr std::uintptr_t MotorMaxForce = 0x168;
        inline constexpr std::uintptr_t MotorMaxTorque = 0x1D8;
        inline constexpr std::uintptr_t Restitution = 0x16C;
        inline constexpr std::uintptr_t RotationAxisVisible = 0x1E9;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t ServoMaxTorque = 0x1DC;
        inline constexpr std::uintptr_t Size = 0x174;
        inline constexpr std::uintptr_t SoftlockAngularServoUponReachingTarget = 0x1EA;
        inline constexpr std::uintptr_t SoftlockServoUponReachingTarget = 0x189;
        inline constexpr std::uintptr_t Speed = 0x178;
        inline constexpr std::uintptr_t TargetAngle = 0x1E0;
        inline constexpr std::uintptr_t TargetPosition = 0x17C;
        inline constexpr std::uintptr_t UpperAngle = 0x1E4;
        inline constexpr std::uintptr_t UpperLimit = 0x180;
        inline constexpr std::uintptr_t Velocity = 0x184;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace DataModel // : ServiceProvider
    {
        inline constexpr std::uintptr_t CreatorId = 0x198;
        inline constexpr std::uintptr_t DataCost = 0x3C0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ForceR15 = 0x3B8;
        inline constexpr std::uintptr_t GameId = 0x1A0;
        inline constexpr std::uintptr_t PlaceId = 0x1A8;
        inline constexpr std::uintptr_t PlaceVersion = 0x1C4;
        inline constexpr std::uintptr_t SerializedOverrides = 0x320; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Workspace = 0x168;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace DataModelChangeLogService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace DataModelMesh // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace DataModelSession // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace DataStore // : GlobalDataStore
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace DataStoreGetOptions // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t UseCache = 0x98; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace DataStoreIncrementOptions // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace DataStoreInfo // : Instance
    {
        inline constexpr std::uintptr_t CreatedTime = 0x78; // sus:anchor-zone
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t UpdatedTime = 0x80; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace DataStoreKey // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace DataStoreKeyInfo // : Instance
    {
        inline constexpr std::uintptr_t CreatedTime = 0x78; // sus:anchor-zone
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t UpdatedTime = 0x80; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace DataStoreKeyPages // : Pages
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace DataStoreListingPages // : Pages
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace DataStoreObjectVersionInfo // : Instance
    {
        inline constexpr std::uintptr_t CreatedTime = 0x78; // sus:anchor-zone
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t IsDeleted = 0x80; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace DataStoreOptions // : Instance
    {
        inline constexpr std::uintptr_t AllScopes = 0x98; // unverified
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace DataStorePages // : Pages
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace DataStoreService // : Instance
    {
        inline constexpr std::uintptr_t AutomaticRetry = 0xB0; // unverified
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t LegacyNamingScheme = 0xB1; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace DataStoreSetOptions // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace DataStoreVersionPages // : Pages
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Debris // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t MaxItems = 0xB0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace DebugSettings // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace DebuggerBreakpoint // : Instance
    {
        inline constexpr std::uintptr_t ContinueExecution = 0xA4; // unverified
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t IsEnabled = 0xA5; // unverified
        inline constexpr std::uintptr_t Line = 0xA0; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t isContextDependentBreakpoint = 0xA6; // unverified
        inline constexpr std::uintptr_t line = 0xA0; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace DebuggerManager // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace DebuggerWatch // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Decal // : FaceInstance
    {
        inline constexpr std::uintptr_t AutoLocalize = 0x280;
        inline constexpr std::uintptr_t Color3 = 0x238;
        inline constexpr std::uintptr_t DataCost = 0x1B0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t EmissiveStrength = 0x260;
        inline constexpr std::uintptr_t EmissiveTint = 0x244;
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0x264;
        inline constexpr std::uintptr_t Rotation = 0x26C;
        inline constexpr std::uintptr_t SerializedOverrides = 0x110; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Shiny = 0x270;
        inline constexpr std::uintptr_t Specular = 0x274;
        inline constexpr std::uintptr_t Transparency = 0x278;
        inline constexpr std::uintptr_t UVOffset = 0x250;
        inline constexpr std::uintptr_t UVScale = 0x258;
        inline constexpr std::uintptr_t ZIndex = 0x27C;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace DeferredAssetManagerService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t JoiningPlaceId = 0xB0;
        inline constexpr std::uintptr_t JoiningUniverseId = 0xB8;
        inline constexpr std::uintptr_t PregameLoadingScreenOnly = 0xC0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace DepthOfFieldEffect // : PostEffect
    {
        inline constexpr std::uintptr_t DataCost = 0x190; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0x98;
        inline constexpr std::uintptr_t FarIntensity = 0xA0;
        inline constexpr std::uintptr_t FocusDistance = 0xA4;
        inline constexpr std::uintptr_t InFocusRadius = 0xA8;
        inline constexpr std::uintptr_t NearIntensity = 0xAC;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace DesignFoundationsService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace DeviceDisplayService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace DeviceIdService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Dialog // : Instance
    {
        inline constexpr std::uintptr_t ConversationDistance = 0xE8;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t GoodbyeChoiceActive = 0xF8;
        inline constexpr std::uintptr_t InUse = 0xF9;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TriggerDistance = 0xF4;
        inline constexpr std::uintptr_t TriggerOffset = 0xD8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace DialogChoice // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t GoodbyeChoiceActive = 0x100;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace DigitsRigDescription // : Instance
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x2E0;
        inline constexpr std::uintptr_t AbsoluteRotation = 0x3C8; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0xFC;
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x490;
        inline constexpr std::uintptr_t DataCost = 0x1A8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t IsNotOccluded = 0x11D;
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104;
        inline constexpr std::uintptr_t ResetOnSpawn = 0x261;
        inline constexpr std::uintptr_t SerializedOverrides = 0x108; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TabKeyboardNavigation = 0x262;
        inline constexpr std::uintptr_t TotalGroupScale = 0x118;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace DisplayWakeLock // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace DistortionSoundEffect // : SoundEffect
    {
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Enabled = 0xA4;
        inline constexpr std::uintptr_t Level = 0xE0;
        inline constexpr std::uintptr_t Priority = 0xA0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace DockWidgetPluginGui // : PluginGui
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x398; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t AbsoluteRotation = 0x480; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0x1B4; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ApplyAtCenterOfMass = 0x298; // unverified
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Axis = 0x228; // unverified
        inline constexpr std::uintptr_t ClippedRect = 0x3B0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t DataCost = 0x260; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0x299; // unverified
        inline constexpr std::uintptr_t IsNotOccluded = 0x1D5; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t MaxActivationDistance = 0x1A8; // unverified
        inline constexpr std::uintptr_t MaxDragAngle = 0x270; // unverified
        inline constexpr std::uintptr_t MaxDragTranslation = 0x234; // unverified
        inline constexpr std::uintptr_t MaxForce = 0x274; // unverified
        inline constexpr std::uintptr_t MaxTorque = 0x278; // unverified
        inline constexpr std::uintptr_t MinDragAngle = 0x27C; // unverified
        inline constexpr std::uintptr_t MinDragTranslation = 0x240; // unverified
        inline constexpr std::uintptr_t PhysicalDragHitPoint = 0x24C; // unverified
        inline constexpr std::uintptr_t PhysicalDragIsInVR = 0x29A; // unverified
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104; // unverified
        inline constexpr std::uintptr_t ResetOnSpawn = 0x261; // unverified
        inline constexpr std::uintptr_t Responsiveness = 0x288; // unverified
        inline constexpr std::uintptr_t RunLocally = 0x29B; // unverified
        inline constexpr std::uintptr_t SecondaryAxis = 0x258; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0x1C0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TabKeyboardNavigation = 0x262; // unverified
        inline constexpr std::uintptr_t TotalGroupScale = 0x1D0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TrackballRadialPullFactor = 0x28C; // unverified
        inline constexpr std::uintptr_t TrackballRollFactor = 0x290; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace DoubleConstrainedValue // : ValueBase
    {
        inline constexpr std::uintptr_t ConstrainedValue = 0xB0;
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t MaxValue = 0xA0;
        inline constexpr std::uintptr_t MinValue = 0xA8;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t Value = 0xB0;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t value = 0xB0;
    }

    namespace DragDetector // : ClickDetector
    {
        inline constexpr std::uintptr_t ApplyAtCenterOfMass = 0x298;
        inline constexpr std::uintptr_t Axis = 0x228;
        inline constexpr std::uintptr_t ChinRaiser = 0xC8;
        inline constexpr std::uintptr_t ChinRaiserUpperLip = 0xCC;
        inline constexpr std::uintptr_t Corrugator = 0xD0;
        inline constexpr std::uintptr_t DataCost = 0x260; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0x299;
        inline constexpr std::uintptr_t EyesLookDown = 0xD4;
        inline constexpr std::uintptr_t EyesLookLeft = 0xD8; // sus:value
        inline constexpr std::uintptr_t EyesLookRight = 0xDC;
        inline constexpr std::uintptr_t EyesLookUp = 0xE0; // sus:value
        inline constexpr std::uintptr_t FlatPucker = 0xE4;
        inline constexpr std::uintptr_t Funneler = 0xE8;
        inline constexpr std::uintptr_t JawDrop = 0xEC;
        inline constexpr std::uintptr_t JawLeft = 0xF0;
        inline constexpr std::uintptr_t JawRight = 0xF4;
        inline constexpr std::uintptr_t LeftBrowLowerer = 0xF8;
        inline constexpr std::uintptr_t LeftCheekPuff = 0xFC;
        inline constexpr std::uintptr_t LeftCheekRaiser = 0x100;
        inline constexpr std::uintptr_t LeftDimpler = 0x104;
        inline constexpr std::uintptr_t LeftEyeClosed = 0x108;
        inline constexpr std::uintptr_t LeftEyeUpperLidRaiser = 0x10C;
        inline constexpr std::uintptr_t LeftInnerBrowRaiser = 0x110;
        inline constexpr std::uintptr_t LeftLipCornerDown = 0x114;
        inline constexpr std::uintptr_t LeftLipCornerPuller = 0x118;
        inline constexpr std::uintptr_t LeftLipStretcher = 0x11C;
        inline constexpr std::uintptr_t LeftLowerLipDepressor = 0x120;
        inline constexpr std::uintptr_t LeftNoseWrinkler = 0x124;
        inline constexpr std::uintptr_t LeftOuterBrowRaiser = 0x128;
        inline constexpr std::uintptr_t LeftUpperLipRaiser = 0x12C;
        inline constexpr std::uintptr_t LipPresser = 0x130;
        inline constexpr std::uintptr_t LipsTogether = 0x134;
        inline constexpr std::uintptr_t LowerLipSuck = 0x138;
        inline constexpr std::uintptr_t MaxActivationDistance = 0x1A8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t MaxDragAngle = 0x270;
        inline constexpr std::uintptr_t MaxDragTranslation = 0x234;
        inline constexpr std::uintptr_t MaxForce = 0x274;
        inline constexpr std::uintptr_t MaxTorque = 0x278;
        inline constexpr std::uintptr_t MinDragAngle = 0x27C;
        inline constexpr std::uintptr_t MinDragTranslation = 0x240;
        inline constexpr std::uintptr_t MouthLeft = 0x13C;
        inline constexpr std::uintptr_t MouthRight = 0x140;
        inline constexpr std::uintptr_t PhysicalDragHitPoint = 0x24C;
        inline constexpr std::uintptr_t PhysicalDragIsInVR = 0x29A;
        inline constexpr std::uintptr_t Pucker = 0x144;
        inline constexpr std::uintptr_t Responsiveness = 0x288;
        inline constexpr std::uintptr_t RightBrowLowerer = 0x148;
        inline constexpr std::uintptr_t RightCheekPuff = 0x14C;
        inline constexpr std::uintptr_t RightCheekRaiser = 0x150;
        inline constexpr std::uintptr_t RightDimpler = 0x154;
        inline constexpr std::uintptr_t RightEyeClosed = 0x158;
        inline constexpr std::uintptr_t RightEyeUpperLidRaiser = 0x15C;
        inline constexpr std::uintptr_t RightInnerBrowRaiser = 0x160;
        inline constexpr std::uintptr_t RightLipCornerDown = 0x164;
        inline constexpr std::uintptr_t RightLipCornerPuller = 0x168; // sus:value
        inline constexpr std::uintptr_t RightLipStretcher = 0x16C;
        inline constexpr std::uintptr_t RightLowerLipDepressor = 0x170; // sus:value
        inline constexpr std::uintptr_t RightNoseWrinkler = 0x174;
        inline constexpr std::uintptr_t RightOuterBrowRaiser = 0x178;
        inline constexpr std::uintptr_t RightUpperLipRaiser = 0x17C;
        inline constexpr std::uintptr_t RunLocally = 0x29B;
        inline constexpr std::uintptr_t SecondaryAxis = 0x258;
        inline constexpr std::uintptr_t SerializedOverrides = 0x1C0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TongueDown = 0x180;
        inline constexpr std::uintptr_t TongueOut = 0x184;
        inline constexpr std::uintptr_t TongueUp = 0x188;
        inline constexpr std::uintptr_t TrackballRadialPullFactor = 0x28C;
        inline constexpr std::uintptr_t TrackballRollFactor = 0x290;
        inline constexpr std::uintptr_t UpperLipSuck = 0x18C;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Dragger // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace DynamicRotate // : JointInstance
    {
        inline constexpr std::uintptr_t Active = 0x260; // sus:type-mismatch
        inline constexpr std::uintptr_t BaseAngle = 0x2B0; // unverified
        inline constexpr std::uintptr_t DataCost = 0x188; // unverified
        inline constexpr std::uintptr_t Enabled = 0xA0; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace EchoSoundEffect // : SoundEffect
    {
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Delay = 0xE0;
        inline constexpr std::uintptr_t DryLevel = 0xE4;
        inline constexpr std::uintptr_t Enabled = 0xA4;
        inline constexpr std::uintptr_t Feedback = 0xE8;
        inline constexpr std::uintptr_t Priority = 0xA0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace EditableService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace EncodingService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace EqualizerSoundEffect // : SoundEffect
    {
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Enabled = 0xA4;
        inline constexpr std::uintptr_t HighGain = 0xE0;
        inline constexpr std::uintptr_t LowGain = 0xE4;
        inline constexpr std::uintptr_t MidGain = 0xE8;
        inline constexpr std::uintptr_t Priority = 0xA0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace EulerRotationCurve // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace EventIngestService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ExampleV2Service // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ExperienceAuthService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ExperienceInviteOptions // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t InviteUser = 0xF8; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ExperienceNotificationService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ExperienceService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ExperienceStateCaptureService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t HiddenSelectionEnabled = 0xAC;
        inline constexpr std::uintptr_t IsInBackground = 0xAD;
        inline constexpr std::uintptr_t IsInCaptureMode = 0xAE;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ExperienceStateRecordingService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Explosion // : Instance
    {
        inline constexpr std::uintptr_t BlastPressure = 0xE4; // unverified
        inline constexpr std::uintptr_t BlastRadius = 0xE8; // unverified
        inline constexpr std::uintptr_t DataCost = 0x1C8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t DestroyJointRadiusPercent = 0xEC; // unverified
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0xF4; // unverified
        inline constexpr std::uintptr_t Position = 0xD8; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0x128; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TimeScale = 0xF8; // unverified
        inline constexpr std::uintptr_t Visible = 0xFC; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ExternalIdentityService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace FaceAnimatorService // : Instance
    {
        inline constexpr std::uintptr_t AudioAnimationEnabled = 0xE4; // sus:value
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t FlipHeadOrientation = 0x171;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t VideoAnimationEnabled = 0xE5;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace FaceControls // : Instance
    {
        inline constexpr std::uintptr_t ChinRaiser = 0xC8;
        inline constexpr std::uintptr_t ChinRaiserUpperLip = 0xCC;
        inline constexpr std::uintptr_t Corrugator = 0xD0;
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t EyesLookDown = 0xD4;
        inline constexpr std::uintptr_t EyesLookLeft = 0xD8;
        inline constexpr std::uintptr_t EyesLookRight = 0xDC;
        inline constexpr std::uintptr_t EyesLookUp = 0xE0;
        inline constexpr std::uintptr_t FlatPucker = 0xE4;
        inline constexpr std::uintptr_t Funneler = 0xE8;
        inline constexpr std::uintptr_t JawDrop = 0xEC;
        inline constexpr std::uintptr_t JawLeft = 0xF0;
        inline constexpr std::uintptr_t JawRight = 0xF4;
        inline constexpr std::uintptr_t LeftBrowLowerer = 0xF8;
        inline constexpr std::uintptr_t LeftCheekPuff = 0xFC;
        inline constexpr std::uintptr_t LeftCheekRaiser = 0x100;
        inline constexpr std::uintptr_t LeftDimpler = 0x104;
        inline constexpr std::uintptr_t LeftEyeClosed = 0x108;
        inline constexpr std::uintptr_t LeftEyeUpperLidRaiser = 0x10C;
        inline constexpr std::uintptr_t LeftInnerBrowRaiser = 0x110;
        inline constexpr std::uintptr_t LeftLipCornerDown = 0x114;
        inline constexpr std::uintptr_t LeftLipCornerPuller = 0x118;
        inline constexpr std::uintptr_t LeftLipStretcher = 0x11C;
        inline constexpr std::uintptr_t LeftLowerLipDepressor = 0x120;
        inline constexpr std::uintptr_t LeftNoseWrinkler = 0x124;
        inline constexpr std::uintptr_t LeftOuterBrowRaiser = 0x128;
        inline constexpr std::uintptr_t LeftUpperLipRaiser = 0x12C;
        inline constexpr std::uintptr_t LipPresser = 0x130;
        inline constexpr std::uintptr_t LipsTogether = 0x134;
        inline constexpr std::uintptr_t LowerLipSuck = 0x138;
        inline constexpr std::uintptr_t ModelMeshSize = 0x130;
        inline constexpr std::uintptr_t MouthLeft = 0x13C;
        inline constexpr std::uintptr_t MouthRight = 0x140;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t Pucker = 0x144;
        inline constexpr std::uintptr_t RightBrowLowerer = 0x148;
        inline constexpr std::uintptr_t RightCheekPuff = 0x14C;
        inline constexpr std::uintptr_t RightCheekRaiser = 0x150;
        inline constexpr std::uintptr_t RightDimpler = 0x154;
        inline constexpr std::uintptr_t RightEyeClosed = 0x158;
        inline constexpr std::uintptr_t RightEyeUpperLidRaiser = 0x15C;
        inline constexpr std::uintptr_t RightInnerBrowRaiser = 0x160;
        inline constexpr std::uintptr_t RightLipCornerDown = 0x164;
        inline constexpr std::uintptr_t RightLipCornerPuller = 0x168;
        inline constexpr std::uintptr_t RightLipStretcher = 0x16C;
        inline constexpr std::uintptr_t RightLowerLipDepressor = 0x170;
        inline constexpr std::uintptr_t RightNoseWrinkler = 0x174;
        inline constexpr std::uintptr_t RightOuterBrowRaiser = 0x178;
        inline constexpr std::uintptr_t RightUpperLipRaiser = 0x17C;
        inline constexpr std::uintptr_t Scale = 0x144;
        inline constexpr std::uintptr_t ScaleFactor = 0x144;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TongueDown = 0x180;
        inline constexpr std::uintptr_t TongueOut = 0x184;
        inline constexpr std::uintptr_t TongueUp = 0x188;
        inline constexpr std::uintptr_t UpperLipSuck = 0x18C;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace FaceInstance // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace FacialAgeEstimationService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace FacialAnimationStreamingServiceStats // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace FacialAnimationStreamingServiceV2 // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t ServiceState = 0xB0; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace FacialAnimationStreamingSubsessionStats // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Feature // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace FeatureMatchingService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace FeatureMatchingTable // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace FeatureRestrictionManager // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace FeatureSearchParams // : Object
    {
        inline constexpr std::uintptr_t AnchorCostScale = 0x68; // sus:anchor-zone
        inline constexpr std::uintptr_t AnchorIgnoresTagFilters = 0x80; // unverified
        inline constexpr std::uintptr_t AnchorRow = 0x6C; // unverified
        inline constexpr std::uintptr_t MaxDistance = 0x70; // sus:anchor-zone
        inline constexpr std::uintptr_t MaxResults = 0x74; // unverified
        inline constexpr std::uintptr_t ReturnChannelCosts = 0x81; // unverified
        inline constexpr std::uintptr_t SelectionSeed = 0x60; // unverified
        inline constexpr std::uintptr_t SelectionTemperature = 0x7C; // unverified
    }

    namespace FileManagerService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace FileMesh // : DataModelMesh
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace FilePickerService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Fire // : Instance
    {
        inline constexpr std::uintptr_t Color = 0xA0;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0xC8;
        inline constexpr std::uintptr_t Heat = 0xC0;
        inline constexpr std::uintptr_t SecondaryColor = 0xAC;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Size = 0xC4;
        inline constexpr std::uintptr_t TimeScale = 0xBC;
        inline constexpr std::uintptr_t heat_xml = 0xC0;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t size = 0xC4;
        inline constexpr std::uintptr_t size_xml = 0xC4;
    }

    namespace Flag // : Tool
    {
        inline constexpr std::uintptr_t CanBeDropped = 0x4B0;
        inline constexpr std::uintptr_t DataCost = 0x548;
        inline constexpr std::uintptr_t Enabled = 0x4B1;
        inline constexpr std::uintptr_t GripForward = 0x488;
        inline constexpr std::uintptr_t GripPos = 0x4A4;
        inline constexpr std::uintptr_t ManualActivationOnly = 0x4B2;
        inline constexpr std::uintptr_t ModelMeshSize = 0x130;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t RequiresHandle = 0x4B3;
        inline constexpr std::uintptr_t Scale = 0x144;
        inline constexpr std::uintptr_t ScaleFactor = 0x144;
        inline constexpr std::uintptr_t SerializedOverrides = 0x4A8;
        inline constexpr std::uintptr_t TeamColor = 0x5B0; // sus:no-type
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace FlagStand // : Part
    {
        inline constexpr std::uintptr_t Anchored = 0x2E6;
        inline constexpr std::uintptr_t AudioCanCollide = 0x11F;
        inline constexpr std::uintptr_t BackParamA = 0xB0;
        inline constexpr std::uintptr_t BackParamB = 0xB4;
        inline constexpr std::uintptr_t BottomParamA = 0xC0;
        inline constexpr std::uintptr_t BottomParamB = 0xC4;
        inline constexpr std::uintptr_t BrickColor = 0xCC;
        inline constexpr std::uintptr_t CanCollide = 0x2E6;
        inline constexpr std::uintptr_t CanQuery = 0x2E6;
        inline constexpr std::uintptr_t CanTouch = 0x2E6;
        inline constexpr std::uintptr_t CastShadow = 0x120;
        inline constexpr std::uintptr_t CenterOfMass = 0xAC;
        inline constexpr std::uintptr_t CollisionGroupId = 0x335; // sus:type-mismatch
        inline constexpr std::uintptr_t Color = 0x11C;
        inline constexpr std::uintptr_t Color3uint8 = 0x11C; // sus:no-type
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:value
        inline constexpr std::uintptr_t DraggingV1 = 0x2E6;
        inline constexpr std::uintptr_t Elasticity = 0x3E0;
        inline constexpr std::uintptr_t EnableFluidForces = 0x3ED;
        inline constexpr std::uintptr_t Friction = 0x3DC;
        inline constexpr std::uintptr_t FrontParamA = 0xD0;
        inline constexpr std::uintptr_t FrontParamB = 0xD4;
        inline constexpr std::uintptr_t LeftParamA = 0xE0;
        inline constexpr std::uintptr_t LeftParamB = 0xE4;
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0xF0;
        inline constexpr std::uintptr_t Locked = 0x121;
        inline constexpr std::uintptr_t Massless = 0x122;
        inline constexpr std::uintptr_t NetworkIsSleeping = 0x3EF;
        inline constexpr std::uintptr_t NetworkOwnerV3 = 0x3D0; // sus:no-type
        inline constexpr std::uintptr_t Orientation = 0x2D8;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t PhysicsRepRootRef = 0xF8; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t PivotOffset = 0x288; // sus:value
        inline constexpr std::uintptr_t Position = 0x2C8;
        inline constexpr std::uintptr_t ReceiveAge = 0x360; // sus:type-mismatch
        inline constexpr std::uintptr_t Reflectance = 0xF4;
        inline constexpr std::uintptr_t ResizeIncrement = 0x2E8;
        inline constexpr std::uintptr_t ResizeableFaces = 0x2A0;
        inline constexpr std::uintptr_t RightParamA = 0xF8;
        inline constexpr std::uintptr_t RightParamB = 0xFC;
        inline constexpr std::uintptr_t RootPriority = 0x3EC; // sus:type-mismatch
        inline constexpr std::uintptr_t RotVelocity = 0x21C;
        inline constexpr std::uintptr_t Rotation = 0x2D0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t Size = 0x33C;
        inline constexpr std::uintptr_t SpecificGravity = 0xAC;
        inline constexpr std::uintptr_t TeamColor = 0x1C8; // sus:no-type
        inline constexpr std::uintptr_t TopParamA = 0x108;
        inline constexpr std::uintptr_t TopParamB = 0x10C;
        inline constexpr std::uintptr_t Transparency = 0x118;
        inline constexpr std::uintptr_t Velocity = 0x250;
        inline constexpr std::uintptr_t brickColor = 0xCC;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t size = 0x33C;
        inline constexpr std::uintptr_t Composite = 0xD0; // pointer to FlagStandData struct
    }

    namespace FlagStandService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace FlangeSoundEffect // : SoundEffect
    {
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Depth = 0xE0;
        inline constexpr std::uintptr_t Enabled = 0xA4;
        inline constexpr std::uintptr_t Mix = 0xE4;
        inline constexpr std::uintptr_t Priority = 0xA0;
        inline constexpr std::uintptr_t Rate = 0xE8;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace FloatCurve // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace FloorWire // : GuiBase3d
    {
        inline constexpr std::uintptr_t CycleOffset = 0x130;
        inline constexpr std::uintptr_t DataCost = 0x1C8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SerializedOverrides = 0x128; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t StudsBetweenTextures = 0x134;
        inline constexpr std::uintptr_t Texture = 0xE0; // sus:value
        inline constexpr std::uintptr_t TextureSize = 0x128;
        inline constexpr std::uintptr_t Velocity = 0x138;
        inline constexpr std::uintptr_t Visible = 0xF0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t WireRadius = 0x13C;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace FluidForceSensor // : SensorBase
    {
        inline constexpr std::uintptr_t BuoyancyForce = 0x68; // sus:anchor-zone
        inline constexpr std::uintptr_t BuoyancyTorque = 0x74;
        inline constexpr std::uintptr_t CenterOfPressure = 0x80;
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t Force = 0x8C;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t Torque = 0x40;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace FlyweightService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Folder // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t IconTint = 0x68; // sus:anchor-zone
        inline constexpr std::uintptr_t ReplicatedGuiInsertionOrder = 0xA0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace FollowRotationBoneBehavior // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t Weight = 0x68; // sus:anchor-zone
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace FollowTwistBoneBehavior // : Instance
    {
        inline constexpr std::uintptr_t CounterRotate = 0xDC; // unverified
        inline constexpr std::uintptr_t DataCost = 0x190; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SerializedOverrides = 0xF0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Weight = 0xD8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ForceField // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t Visible = 0xA0;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace FormFactorPart // : BasePart
    {
        inline constexpr std::uintptr_t Anchored = 0x336; // unverified
        inline constexpr std::uintptr_t AudioCanCollide = 0x11F; // unverified
        inline constexpr std::uintptr_t BackParamA = 0xB0; // unverified
        inline constexpr std::uintptr_t BackParamB = 0xB4; // unverified
        inline constexpr std::uintptr_t BottomParamA = 0xC0; // unverified
        inline constexpr std::uintptr_t BottomParamB = 0xC4; // unverified
        inline constexpr std::uintptr_t BrickColor = 0x11C; // unverified
        inline constexpr std::uintptr_t CanCollide = 0x336; // unverified
        inline constexpr std::uintptr_t CanQuery = 0x336; // unverified
        inline constexpr std::uintptr_t CanTouch = 0x336; // unverified
        inline constexpr std::uintptr_t CastShadow = 0x120; // unverified
        inline constexpr std::uintptr_t CenterOfMass = 0xAC; // unverified
        inline constexpr std::uintptr_t CollisionGroupId = 0x335; // sus:type-mismatch
        inline constexpr std::uintptr_t Color = 0x11C; // unverified
        inline constexpr std::uintptr_t Color3uint8 = 0x11C; // unverified
        inline constexpr std::uintptr_t DataCost = 0x198; // unverified
        inline constexpr std::uintptr_t DraggingV1 = 0x336; // unverified
        inline constexpr std::uintptr_t Elasticity = 0x3E0; // unverified
        inline constexpr std::uintptr_t EnableFluidForces = 0x3ED; // unverified
        inline constexpr std::uintptr_t Friction = 0x3DC; // unverified
        inline constexpr std::uintptr_t FrontParamA = 0xD0; // unverified
        inline constexpr std::uintptr_t FrontParamB = 0xD4; // unverified
        inline constexpr std::uintptr_t LeftParamA = 0xE0; // unverified
        inline constexpr std::uintptr_t LeftParamB = 0xE4; // unverified
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0xF0; // unverified
        inline constexpr std::uintptr_t Locked = 0x121; // unverified
        inline constexpr std::uintptr_t Massless = 0x122; // unverified
        inline constexpr std::uintptr_t NetworkIsSleeping = 0x3EF; // unverified
        inline constexpr std::uintptr_t NetworkOwnerV3 = 0x3D0; // unverified
        inline constexpr std::uintptr_t Orientation = 0x2D8; // unverified
        inline constexpr std::uintptr_t Origin = 0x270; // unverified
        inline constexpr std::uintptr_t PhysicsRepRootRef = 0xF8; // unverified
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // unverified
        inline constexpr std::uintptr_t PivotOffset = 0x288; // unverified
        inline constexpr std::uintptr_t Position = 0x2C8; // unverified
        inline constexpr std::uintptr_t ReceiveAge = 0x360; // sus:type-mismatch
        inline constexpr std::uintptr_t Reflectance = 0xF4; // unverified
        inline constexpr std::uintptr_t ResizeIncrement = 0x2E8; // unverified
        inline constexpr std::uintptr_t ResizeableFaces = 0x2B0; // unverified
        inline constexpr std::uintptr_t RightParamA = 0xF8; // unverified
        inline constexpr std::uintptr_t RightParamB = 0xFC; // unverified
        inline constexpr std::uintptr_t RootPriority = 0x3EC; // sus:type-mismatch
        inline constexpr std::uintptr_t RotVelocity = 0x26C; // unverified
        inline constexpr std::uintptr_t Rotation = 0x2D0; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // unverified
        inline constexpr std::uintptr_t Size = 0x33C; // unverified
        inline constexpr std::uintptr_t SpecificGravity = 0xAC; // unverified
        inline constexpr std::uintptr_t TopParamA = 0x108; // unverified
        inline constexpr std::uintptr_t TopParamB = 0x10C; // unverified
        inline constexpr std::uintptr_t Transparency = 0x118; // unverified
        inline constexpr std::uintptr_t Velocity = 0x260; // unverified
        inline constexpr std::uintptr_t brickColor = 0x11C; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
        inline constexpr std::uintptr_t size = 0x33C; // unverified
        inline constexpr std::uintptr_t Composite = 0xD0; // pointer to FormFactorPartData struct
    }

    namespace Frame // : GuiObject
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x280;
        inline constexpr std::uintptr_t AbsoluteRotation = 0x560; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0x294;
        inline constexpr std::uintptr_t Active = 0x340; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AnchorPoint = 0x2F0; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x490;
        inline constexpr std::uintptr_t DataCost = 0x340;
        inline constexpr std::uintptr_t DragBeginConnectionCount = 0x308;
        inline constexpr std::uintptr_t DragStoppedConnectionCount = 0x30C;
        inline constexpr std::uintptr_t Draggable = 0x342;
        inline constexpr std::uintptr_t Interactable = 0x343;
        inline constexpr std::uintptr_t IsNotOccluded = 0x2B5;
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t MouseEnterConnectionCount = 0x318;
        inline constexpr std::uintptr_t MouseLeaveConnectionCount = 0x31C;
        inline constexpr std::uintptr_t MouseMovedConnectionCount = 0x320;
        inline constexpr std::uintptr_t MouseWheelBackwardConnectionCount = 0x324;
        inline constexpr std::uintptr_t MouseWheelForwardConnectionCount = 0x328;
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104;
        inline constexpr std::uintptr_t Rotation = 0x32C;
        inline constexpr std::uintptr_t Selectable = 0x344; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SelectionOrder = 0x330; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SerializedOverrides = 0x2A0;
        inline constexpr std::uintptr_t TotalGroupScale = 0x2B0;
        inline constexpr std::uintptr_t Transparency = 0x2FC; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Visible = 0x345; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ZIndex = 0x33C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace FriendPages // : Pages
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace FriendService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace FriendsCallingInstance // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t InitiatorUserId = 0x98; // unverified
        inline constexpr std::uintptr_t IsDeafened = 0xAC; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t Volume = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace FriendsCallingParticipant // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t IsLocalMuted = 0x70; // sus:anchor-zone
        inline constexpr std::uintptr_t IsSpeaking = 0x71; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace FriendsCallingService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace FunctionalTest // : Instance
    {
        inline constexpr std::uintptr_t AllowSleep = 0xC0;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t HasMigratedSettingsToTestService = 0xC1;
        inline constexpr std::uintptr_t Is30FpsThrottleEnabled = 0xC2;
        inline constexpr std::uintptr_t PhysicsEnvironmentalThrottle = 0xC3;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Timeout = 0xB8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace GameDownloaderService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace GamePassService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace GameSettings // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace GamepadService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t GamepadCursorEnabled = 0x60; // sus:value
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace GeneratedFolder // : Folder
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t IconTint = 0x68; // sus:anchor-zone
        inline constexpr std::uintptr_t ReplicatedGuiInsertionOrder = 0xA0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace GenerationService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace GenericChallengeService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace GenericSettings // : ServiceProvider
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Geometry // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace GeometryService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace GetTextBoundsParams // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t RichText = 0xD0; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t Size = 0xC8; // unverified
        inline constexpr std::uintptr_t Width = 0xCC; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace GlobalDataStore // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace GlobalSettings // : GenericSettings
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Glue // : JointInstance
    {
        inline constexpr std::uintptr_t Active = 0x260; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t DataCost = 0x260; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0xA0;
        inline constexpr std::uintptr_t F0 = 0x170;
        inline constexpr std::uintptr_t F1 = 0x17C;
        inline constexpr std::uintptr_t F2 = 0x188;
        inline constexpr std::uintptr_t F3 = 0x194;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace GongService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace GroundController // : ControllerBase
    {
        inline constexpr std::uintptr_t AccelerationLean = 0xC8;
        inline constexpr std::uintptr_t AccelerationTime = 0xCC;
        inline constexpr std::uintptr_t BalanceMaxTorque = 0xD0;
        inline constexpr std::uintptr_t BalanceRigidityEnabled = 0xA5;
        inline constexpr std::uintptr_t DataCost = 0x1B0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t DecelerationTime = 0xD8;
        inline constexpr std::uintptr_t Friction = 0xDC;
        inline constexpr std::uintptr_t GroundOffset = 0xE4;
        inline constexpr std::uintptr_t MoveSpeedFactor = 0xA0;
        inline constexpr std::uintptr_t SerializedOverrides = 0x110; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t StandForce = 0xE8;
        inline constexpr std::uintptr_t StandSpeed = 0xEC;
        inline constexpr std::uintptr_t TurnSpeedFactor = 0xF0;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace GroupService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace GuiBase // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace GuiBase2d // : GuiBase
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x2E0; // unverified
        inline constexpr std::uintptr_t AbsoluteRotation = 0x3C8; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0xFC; // unverified
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x2F8; // unverified
        inline constexpr std::uintptr_t DataCost = 0x1A8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t IsNotOccluded = 0x11D; // unverified
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0x108; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TotalGroupScale = 0x118; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace GuiBase3d // : GuiBase
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t Visible = 0x70; // sus:anchor-zone
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace GuiButton // : GuiObject
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x478; // unverified
        inline constexpr std::uintptr_t AbsoluteRotation = 0x560; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0x294; // unverified
        inline constexpr std::uintptr_t Active = 0x340; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AnchorPoint = 0x2F0; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AutoButtonColor = 0x29C; // unverified
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x490; // unverified
        inline constexpr std::uintptr_t DataCost = 0x340; // unverified
        inline constexpr std::uintptr_t DragBeginConnectionCount = 0x308; // unverified
        inline constexpr std::uintptr_t DragStoppedConnectionCount = 0x30C; // unverified
        inline constexpr std::uintptr_t Draggable = 0x342; // unverified
        inline constexpr std::uintptr_t Interactable = 0x343; // unverified
        inline constexpr std::uintptr_t IsNotOccluded = 0x2B5; // unverified
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t MouseButton1ClickConnectionCount = 0x280; // unverified
        inline constexpr std::uintptr_t MouseButton1DownConnectionCount = 0x284; // unverified
        inline constexpr std::uintptr_t MouseButton1UpConnectionCount = 0x288; // unverified
        inline constexpr std::uintptr_t MouseButton2DownConnectionCount = 0x290; // unverified
        inline constexpr std::uintptr_t MouseEnterConnectionCount = 0x318; // unverified
        inline constexpr std::uintptr_t MouseLeaveConnectionCount = 0x31C; // unverified
        inline constexpr std::uintptr_t MouseMovedConnectionCount = 0x320; // unverified
        inline constexpr std::uintptr_t MouseWheelBackwardConnectionCount = 0x324; // unverified
        inline constexpr std::uintptr_t MouseWheelForwardConnectionCount = 0x328; // unverified
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104; // unverified
        inline constexpr std::uintptr_t Rotation = 0x32C; // unverified
        inline constexpr std::uintptr_t Selectable = 0x344; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SelectionOrder = 0x330; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SerializedOverrides = 0x2A0; // unverified
        inline constexpr std::uintptr_t TotalGroupScale = 0x2B0; // unverified
        inline constexpr std::uintptr_t Transparency = 0x2FC; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Visible = 0x345; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ZIndex = 0x33C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace GuiLabel // : GuiObject
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x478; // unverified
        inline constexpr std::uintptr_t AbsoluteRotation = 0x560; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0x294; // unverified
        inline constexpr std::uintptr_t Active = 0x340; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AnchorPoint = 0x2F0; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x490; // unverified
        inline constexpr std::uintptr_t DataCost = 0x340; // unverified
        inline constexpr std::uintptr_t DragBeginConnectionCount = 0x308; // unverified
        inline constexpr std::uintptr_t DragStoppedConnectionCount = 0x30C; // unverified
        inline constexpr std::uintptr_t Draggable = 0x342; // unverified
        inline constexpr std::uintptr_t Interactable = 0x343; // unverified
        inline constexpr std::uintptr_t IsNotOccluded = 0x2B5; // unverified
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t MouseEnterConnectionCount = 0x318; // unverified
        inline constexpr std::uintptr_t MouseLeaveConnectionCount = 0x31C; // unverified
        inline constexpr std::uintptr_t MouseMovedConnectionCount = 0x320; // unverified
        inline constexpr std::uintptr_t MouseWheelBackwardConnectionCount = 0x324; // unverified
        inline constexpr std::uintptr_t MouseWheelForwardConnectionCount = 0x328; // unverified
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104; // unverified
        inline constexpr std::uintptr_t Rotation = 0x32C; // unverified
        inline constexpr std::uintptr_t Selectable = 0x344; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SelectionOrder = 0x330; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SerializedOverrides = 0x2A0; // unverified
        inline constexpr std::uintptr_t TotalGroupScale = 0x2B0; // unverified
        inline constexpr std::uintptr_t Transparency = 0x2FC; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Visible = 0x345; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ZIndex = 0x33C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace GuiMain // : ScreenGui
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x2E0;
        inline constexpr std::uintptr_t AbsoluteRotation = 0x3C8; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0xFC;
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x2F8;
        inline constexpr std::uintptr_t DataCost = 0x1A8;
        inline constexpr std::uintptr_t DisplayOrder = 0xC0;
        inline constexpr std::uintptr_t IsNotOccluded = 0x11D;
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104;
        inline constexpr std::uintptr_t ResetOnSpawn = 0x261;
        inline constexpr std::uintptr_t SerializedOverrides = 0x108;
        inline constexpr std::uintptr_t TabKeyboardNavigation = 0x262;
        inline constexpr std::uintptr_t TotalGroupScale = 0x118;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace GuiObject // : GuiBase2d
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x478; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t AbsoluteRotation = 0x560; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0x294; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Active = 0x340; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AnchorPoint = 0x2F0; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x490; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t DataCost = 0x340; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t DragBeginConnectionCount = 0x308; // unverified
        inline constexpr std::uintptr_t DragStoppedConnectionCount = 0x30C; // unverified
        inline constexpr std::uintptr_t Draggable = 0x342; // unverified
        inline constexpr std::uintptr_t Interactable = 0x343; // unverified
        inline constexpr std::uintptr_t IsNotOccluded = 0x2B5; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t MouseEnterConnectionCount = 0x318; // unverified
        inline constexpr std::uintptr_t MouseLeaveConnectionCount = 0x31C; // unverified
        inline constexpr std::uintptr_t MouseMovedConnectionCount = 0x320; // unverified
        inline constexpr std::uintptr_t MouseWheelBackwardConnectionCount = 0x324; // unverified
        inline constexpr std::uintptr_t MouseWheelForwardConnectionCount = 0x328; // unverified
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104; // unverified
        inline constexpr std::uintptr_t Rotation = 0x32C; // unverified
        inline constexpr std::uintptr_t Selectable = 0x344; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SelectionOrder = 0x330; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SerializedOverrides = 0x2A0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TotalGroupScale = 0x2B0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Transparency = 0x2FC; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Visible = 0x345; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ZIndex = 0x33C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace GuiService // : Instance
    {
        inline constexpr std::uintptr_t AutoSelectGuiEnabled = 0x1C2;
        inline constexpr std::uintptr_t CoreUISafeAreaInsetBottomRight = 0x100;
        inline constexpr std::uintptr_t CoreUISafeAreaInsetTopLeft = 0x108;
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t GuiNavigationEnabled = 0x134;
        inline constexpr std::uintptr_t HardwareSafeAreaInsetBottomRight = 0x110;
        inline constexpr std::uintptr_t HardwareSafeAreaInsetTopLeft = 0x118;
        inline constexpr std::uintptr_t MenuIsOpen = 0x135;
        inline constexpr std::uintptr_t ScreenContextRawScreenScale = 0x12C;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TouchControlsEnabled = 0x136;
        inline constexpr std::uintptr_t ViewportSizeInMM = 0x120;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace GuidRegistryService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace HSRDataContentProvider // : CacheableContentProvider
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace HandleAdornment // : PVAdornment
    {
        inline constexpr std::uintptr_t AlwaysOnTop = 0x144; // unverified
        inline constexpr std::uintptr_t DataCost = 0x1D8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SerializedOverrides = 0x138; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SizeRelativeOffset = 0x130; // unverified
        inline constexpr std::uintptr_t Visible = 0x100; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ZIndex = 0x140; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Handles // : HandlesBase
    {
        inline constexpr std::uintptr_t DataCost = 0x1F8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Faces = 0x108; // sus:value
        inline constexpr std::uintptr_t MouseButton1DownConnectionCount = 0x10C;
        inline constexpr std::uintptr_t MouseButton1UpConnectionCount = 0x110;
        inline constexpr std::uintptr_t MouseDragConnectionCount = 0x114;
        inline constexpr std::uintptr_t MouseEnterConnectionCount = 0x118;
        inline constexpr std::uintptr_t MouseLeaveConnectionCount = 0x11C;
        inline constexpr std::uintptr_t SerializedOverrides = 0x158; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Visible = 0x120; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace HandlesBase // : PartAdornment
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t Visible = 0x70; // sus:anchor-zone
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace HapticEffect // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Looped = 0xD4;
        inline constexpr std::uintptr_t Position = 0xC0;
        inline constexpr std::uintptr_t Radius = 0xCC;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace HapticService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace HarmonyService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Hat // : Accoutrement
    {
        inline constexpr std::uintptr_t AttachmentForward = 0xA8;
        inline constexpr std::uintptr_t AttachmentPos = 0xC4;
        inline constexpr std::uintptr_t BackendAccoutrementState = 0xD0;
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace HeapProfilerService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // sus:value
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace HeatmapQueryService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace HeatmapService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace HeightmapImporterService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace HiddenPlayerService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace HiddenSurfaceRemovalAsset // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Highlight // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0xDC;
        inline constexpr std::uintptr_t FillColor = 0xB0;
        inline constexpr std::uintptr_t FillTransparency = 0xCC;
        inline constexpr std::uintptr_t LineThickness = 0xD0;
        inline constexpr std::uintptr_t OutlineColor = 0xBC;
        inline constexpr std::uintptr_t OutlineTransparency = 0xD4;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace HingeConstraint // : Constraint
    {
        inline constexpr std::uintptr_t AngularResponsiveness = 0x15C;
        inline constexpr std::uintptr_t AngularSpeed = 0x160;
        inline constexpr std::uintptr_t DataCost = 0x240; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0xA1;
        inline constexpr std::uintptr_t LimitsEnabled = 0x188;
        inline constexpr std::uintptr_t LowerAngle = 0x168;
        inline constexpr std::uintptr_t Radius = 0x174;
        inline constexpr std::uintptr_t Restitution = 0x178;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ServoMaxTorque = 0x17C;
        inline constexpr std::uintptr_t SoftlockServoUponReachingTarget = 0x189;
        inline constexpr std::uintptr_t TargetAngle = 0x180;
        inline constexpr std::uintptr_t UpperAngle = 0x184;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Hint // : Message
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Hole // : Feature
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Hopper // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace HopperBin // : BackpackItem
    {
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ModelMeshSize = 0x130;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t Scale = 0x144;
        inline constexpr std::uintptr_t ScaleFactor = 0x144;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Use2022Materials = 0x5B8; // sus:value
        inline constexpr std::uintptr_t Use2022MaterialsXml = 0x5B8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace HttpRbxApiService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace HttpRequest // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace HttpService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t HttpEnabled = 0xA8;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Humanoid // : Instance
    {
        inline constexpr std::uintptr_t AutoJumpEnabled = 0x1CC;
        inline constexpr std::uintptr_t AutoRotate = 0x1CD;
        inline constexpr std::uintptr_t AutomaticScalingEnabled = 0x1CE;
        inline constexpr std::uintptr_t BodyPartsCollidableOnDeath = 0x1CF;
        inline constexpr std::uintptr_t BreakJointsOnDeath = 0x1D0;
        inline constexpr std::uintptr_t CameraMaxDistance = 0x164;
        inline constexpr std::uintptr_t CameraMinDistance = 0x168;
        inline constexpr std::uintptr_t CameraOffset = 0x110;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t EvaluateStateMachine = 0x1D1;
        inline constexpr std::uintptr_t FinishedState = 0x1D2;
        inline constexpr std::uintptr_t Health = 0xF8; // sus:type-mismatch
        inline constexpr std::uintptr_t HealthDisplayDistance = 0x17C;
        inline constexpr std::uintptr_t Health_XML = 0x184;
        inline constexpr std::uintptr_t HipHeight = 0x188;
        inline constexpr std::uintptr_t InternalAnimationHipHeight = 0x18C;
        inline constexpr std::uintptr_t InternalAvatarRulesRootPartSize = 0x11C;
        inline constexpr std::uintptr_t InternalAvatarRulesRootPartSizeScalesWithBody = 0x1D3;
        inline constexpr std::uintptr_t InternalBodyScale = 0x128;
        inline constexpr std::uintptr_t InternalHeadScale = 0x190;
        inline constexpr std::uintptr_t InternalOriginalHipHeight = 0x194;
        inline constexpr std::uintptr_t Jump = 0x1D4;
        inline constexpr std::uintptr_t JumpHeight = 0x198;
        inline constexpr std::uintptr_t JumpPower = 0x19C;
        inline constexpr std::uintptr_t JumpReplicate = 0x1D4;
        inline constexpr std::uintptr_t MaxHealth = 0x1A0;
        inline constexpr std::uintptr_t MaxSlopeAngle = 0x1A4;
        inline constexpr std::uintptr_t MoveDirectionInternal = 0x134;
        inline constexpr std::uintptr_t NameDisplayDistance = 0x1A8;
        inline constexpr std::uintptr_t NoFloorTimerState = 0x1B4;
        inline constexpr std::uintptr_t OverrideDefaultCollisions = 0x1DA;
        inline constexpr std::uintptr_t PlatformStand = 0x1D5;
        inline constexpr std::uintptr_t RequiresNeck = 0x1D6;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Sit = 0x1D7;
        inline constexpr std::uintptr_t Strafe = 0x1D8;
        inline constexpr std::uintptr_t TargetPoint = 0x140;
        inline constexpr std::uintptr_t TimerState = 0x1C0;
        inline constexpr std::uintptr_t UseJumpPower = 0x1D9;
        inline constexpr std::uintptr_t UsesAvatarCollider = 0x1DA;
        inline constexpr std::uintptr_t WalkAngleError = 0x1C4;
        inline constexpr std::uintptr_t WalkDirection = 0x14C;
        inline constexpr std::uintptr_t WalkSpeed = 0x1C8;
        inline constexpr std::uintptr_t WalkToPoint = 0x158;
        inline constexpr std::uintptr_t maxHealth = 0x1A0;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace HumanoidController // : Controller
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace HumanoidDescription // : Instance
    {
        inline constexpr std::uintptr_t BodyTypeScale = 0x120;
        inline constexpr std::uintptr_t ClimbAnimation = 0xC0;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t DepthScale = 0x124;
        inline constexpr std::uintptr_t EmotesDataInternal = 0xA8;
        inline constexpr std::uintptr_t EquippedEmotesDataInternal = 0xC0;
        inline constexpr std::uintptr_t Face = 0xC8;
        inline constexpr std::uintptr_t FallAnimation = 0xD0;
        inline constexpr std::uintptr_t GraphicTShirt = 0xD8;
        inline constexpr std::uintptr_t Head = 0xC8;
        inline constexpr std::uintptr_t HeadColor = 0xD0;
        inline constexpr std::uintptr_t HeadScale = 0x128;
        inline constexpr std::uintptr_t HeightScale = 0x12C;
        inline constexpr std::uintptr_t IdleAnimation = 0xE0;
        inline constexpr std::uintptr_t JumpAnimation = 0xE8;
        inline constexpr std::uintptr_t LeftArm = 0xC8;
        inline constexpr std::uintptr_t LeftArmColor = 0xD0;
        inline constexpr std::uintptr_t LeftLeg = 0xC8;
        inline constexpr std::uintptr_t LeftLegColor = 0xD0;
        inline constexpr std::uintptr_t MoodAnimation = 0xF0;
        inline constexpr std::uintptr_t NumberEmotesLoaded = 0x130; // sus:value
        inline constexpr std::uintptr_t Pants = 0xF8;
        inline constexpr std::uintptr_t ProportionScale = 0x134;
        inline constexpr std::uintptr_t ResetIncludesBodyParts = 0x13C;
        inline constexpr std::uintptr_t RightArm = 0xC8;
        inline constexpr std::uintptr_t RightArmColor = 0xD0;
        inline constexpr std::uintptr_t RightLeg = 0xC8;
        inline constexpr std::uintptr_t RightLegColor = 0xD0;
        inline constexpr std::uintptr_t RunAnimation = 0x100;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Shirt = 0x108;
        inline constexpr std::uintptr_t StaticFacialAnimation = 0x13D;
        inline constexpr std::uintptr_t SwimAnimation = 0x110;
        inline constexpr std::uintptr_t Torso = 0xC8;
        inline constexpr std::uintptr_t TorsoColor = 0xD0;
        inline constexpr std::uintptr_t UseAvatarSettings = 0x13E;
        inline constexpr std::uintptr_t WalkAnimation = 0x118;
        inline constexpr std::uintptr_t WidthScale = 0x138;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace HumanoidRigDescription // : Instance
    {
        inline constexpr std::uintptr_t ChestRangeMax = 0x668;
        inline constexpr std::uintptr_t ChestRangeMin = 0x674;
        inline constexpr std::uintptr_t ChestSize = 0x878;
        inline constexpr std::uintptr_t DataCost = 0x1A8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t HeadBaseRangeMax = 0x680;
        inline constexpr std::uintptr_t HeadBaseRangeMin = 0x68C;
        inline constexpr std::uintptr_t HeadBaseSize = 0x87C;
        inline constexpr std::uintptr_t LeftAnkleRangeMax = 0x698;
        inline constexpr std::uintptr_t LeftAnkleRangeMin = 0x6A4;
        inline constexpr std::uintptr_t LeftAnkleSize = 0x880;
        inline constexpr std::uintptr_t LeftClavicleRangeMax = 0x6B0;
        inline constexpr std::uintptr_t LeftClavicleRangeMin = 0x6BC;
        inline constexpr std::uintptr_t LeftClavicleSize = 0x884;
        inline constexpr std::uintptr_t LeftElbowRangeMax = 0x6C8;
        inline constexpr std::uintptr_t LeftElbowRangeMin = 0x6D4;
        inline constexpr std::uintptr_t LeftElbowSize = 0x888;
        inline constexpr std::uintptr_t LeftHipRangeMax = 0x6E0;
        inline constexpr std::uintptr_t LeftHipRangeMin = 0x6EC;
        inline constexpr std::uintptr_t LeftHipSize = 0x88C;
        inline constexpr std::uintptr_t LeftKneeRangeMax = 0x6F8;
        inline constexpr std::uintptr_t LeftKneeRangeMin = 0x704;
        inline constexpr std::uintptr_t LeftKneeSize = 0x890;
        inline constexpr std::uintptr_t LeftShoulderRangeMax = 0x710;
        inline constexpr std::uintptr_t LeftShoulderRangeMin = 0x71C;
        inline constexpr std::uintptr_t LeftShoulderSize = 0x894;
        inline constexpr std::uintptr_t LeftToeBaseRangeMax = 0x728;
        inline constexpr std::uintptr_t LeftToeBaseRangeMin = 0x734;
        inline constexpr std::uintptr_t LeftToeBaseSize = 0x898;
        inline constexpr std::uintptr_t LeftWristRangeMax = 0x740;
        inline constexpr std::uintptr_t LeftWristRangeMin = 0x74C;
        inline constexpr std::uintptr_t LeftWristSize = 0x89C;
        inline constexpr std::uintptr_t NeckRangeMax = 0x758;
        inline constexpr std::uintptr_t NeckRangeMin = 0x764;
        inline constexpr std::uintptr_t NeckSize = 0x8A0;
        inline constexpr std::uintptr_t RightAnkleRangeMax = 0x770;
        inline constexpr std::uintptr_t RightAnkleRangeMin = 0x77C;
        inline constexpr std::uintptr_t RightAnkleSize = 0x8A4;
        inline constexpr std::uintptr_t RightClavicleRangeMax = 0x788;
        inline constexpr std::uintptr_t RightClavicleRangeMin = 0x794;
        inline constexpr std::uintptr_t RightClavicleSize = 0x8A8;
        inline constexpr std::uintptr_t RightElbowRangeMax = 0x7A0;
        inline constexpr std::uintptr_t RightElbowRangeMin = 0x7AC;
        inline constexpr std::uintptr_t RightElbowSize = 0x8AC;
        inline constexpr std::uintptr_t RightHipRangeMax = 0x7B8;
        inline constexpr std::uintptr_t RightHipRangeMin = 0x7C4;
        inline constexpr std::uintptr_t RightHipSize = 0x8B0;
        inline constexpr std::uintptr_t RightKneeRangeMax = 0x7D0;
        inline constexpr std::uintptr_t RightKneeRangeMin = 0x7DC;
        inline constexpr std::uintptr_t RightKneeSize = 0x8B4;
        inline constexpr std::uintptr_t RightShoulderRangeMax = 0x7E8;
        inline constexpr std::uintptr_t RightShoulderRangeMin = 0x7F4;
        inline constexpr std::uintptr_t RightShoulderSize = 0x8B8;
        inline constexpr std::uintptr_t RightToeBaseRangeMax = 0x800;
        inline constexpr std::uintptr_t RightToeBaseRangeMin = 0x80C;
        inline constexpr std::uintptr_t RightToeBaseSize = 0x8BC;
        inline constexpr std::uintptr_t RightWristRangeMax = 0x818;
        inline constexpr std::uintptr_t RightWristRangeMin = 0x824;
        inline constexpr std::uintptr_t RightWristSize = 0x8C0;
        inline constexpr std::uintptr_t RootRangeMax = 0x830;
        inline constexpr std::uintptr_t RootRangeMin = 0x83C;
        inline constexpr std::uintptr_t RootSize = 0x8C4;
        inline constexpr std::uintptr_t SerializedOverrides = 0x108; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SpineRangeMax = 0x848;
        inline constexpr std::uintptr_t SpineRangeMin = 0x854;
        inline constexpr std::uintptr_t SpineSize = 0x8C8;
        inline constexpr std::uintptr_t WaistRangeMax = 0x860;
        inline constexpr std::uintptr_t WaistRangeMin = 0x86C;
        inline constexpr std::uintptr_t WaistSize = 0x8CC;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace IKControl // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0x150;
        inline constexpr std::uintptr_t Priority = 0x140;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SmoothTime = 0x144;
        inline constexpr std::uintptr_t Weight = 0x14C;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ILegacyStudioBridge // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace IXPService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ImageButton // : GuiButton
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x280;
        inline constexpr std::uintptr_t AbsoluteRotation = 0x560; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0x294;
        inline constexpr std::uintptr_t Active = 0x340; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AnchorPoint = 0x2F0; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AutoButtonColor = 0x29C; // sus:value
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x490;
        inline constexpr std::uintptr_t DataCost = 0x340;
        inline constexpr std::uintptr_t DragBeginConnectionCount = 0x308;
        inline constexpr std::uintptr_t DragStoppedConnectionCount = 0x30C;
        inline constexpr std::uintptr_t Draggable = 0x342;
        inline constexpr std::uintptr_t Image = 0xC8;
        inline constexpr std::uintptr_t ImageColor3 = 0xA90; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ImageRectOffset = 0xAA4; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ImageRectSize = 0xAAC; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ImageTransparency = 0xAB4; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Interactable = 0x343;
        inline constexpr std::uintptr_t IsLoaded = 0x1F0; // sus:type-mismatch
        inline constexpr std::uintptr_t IsNotOccluded = 0x2B5;
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t MouseButton1ClickConnectionCount = 0x280;
        inline constexpr std::uintptr_t MouseButton1DownConnectionCount = 0x284;
        inline constexpr std::uintptr_t MouseButton1UpConnectionCount = 0x288;
        inline constexpr std::uintptr_t MouseButton2DownConnectionCount = 0x290;
        inline constexpr std::uintptr_t MouseEnterConnectionCount = 0x318;
        inline constexpr std::uintptr_t MouseLeaveConnectionCount = 0x31C;
        inline constexpr std::uintptr_t MouseMovedConnectionCount = 0x320;
        inline constexpr std::uintptr_t MouseWheelBackwardConnectionCount = 0x324;
        inline constexpr std::uintptr_t MouseWheelForwardConnectionCount = 0x328;
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104;
        inline constexpr std::uintptr_t Rotation = 0x32C;
        inline constexpr std::uintptr_t Selectable = 0x344; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SelectionOrder = 0x330; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SerializedOverrides = 0x108;
        inline constexpr std::uintptr_t TotalGroupScale = 0x2B0;
        inline constexpr std::uintptr_t Transparency = 0x2FC; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Visible = 0x345; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ZIndex = 0x33C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ImageHandleAdornment // : HandleAdornment
    {
        inline constexpr std::uintptr_t AlwaysOnTop = 0x144;
        inline constexpr std::uintptr_t DataCost = 0x1D8;
        inline constexpr std::uintptr_t DoubleSided = 0x120;
        inline constexpr std::uintptr_t SerializedOverrides = 0x138;
        inline constexpr std::uintptr_t SizeRelativeOffset = 0x130;
        inline constexpr std::uintptr_t Visible = 0x100;
        inline constexpr std::uintptr_t ZIndex = 0x140; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ImageLabel // : GuiLabel
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x280;
        inline constexpr std::uintptr_t AbsoluteRotation = 0x560; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0x294;
        inline constexpr std::uintptr_t Active = 0x340; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AnchorPoint = 0x2F0; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x490;
        inline constexpr std::uintptr_t DataCost = 0x340;
        inline constexpr std::uintptr_t DragBeginConnectionCount = 0x308;
        inline constexpr std::uintptr_t DragStoppedConnectionCount = 0x30C;
        inline constexpr std::uintptr_t Draggable = 0x342;
        inline constexpr std::uintptr_t Interactable = 0x343;
        inline constexpr std::uintptr_t IsNotOccluded = 0x2B5;
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t MouseEnterConnectionCount = 0x318;
        inline constexpr std::uintptr_t MouseLeaveConnectionCount = 0x31C;
        inline constexpr std::uintptr_t MouseMovedConnectionCount = 0x320;
        inline constexpr std::uintptr_t MouseWheelBackwardConnectionCount = 0x324;
        inline constexpr std::uintptr_t MouseWheelForwardConnectionCount = 0x328;
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104;
        inline constexpr std::uintptr_t Rotation = 0x32C;
        inline constexpr std::uintptr_t Selectable = 0x344; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SelectionOrder = 0x330; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SerializedOverrides = 0x2A0;
        inline constexpr std::uintptr_t TotalGroupScale = 0x2B0;
        inline constexpr std::uintptr_t Transparency = 0x2FC; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Visible = 0x345; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ZIndex = 0x33C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ImageScreenCaptureService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace IncrementalPatchBuilder // : Instance
    {
        inline constexpr std::uintptr_t AddPathsToBundle = 0xB0; // unverified
        inline constexpr std::uintptr_t BuildDebouncePeriod = 0x170; // unverified
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t HighCompression = 0xB1; // unverified
        inline constexpr std::uintptr_t SerializePatch = 0xB2; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t UseFileLevelCompressionInsteadOfChunk = 0xB3; // unverified
        inline constexpr std::uintptr_t ZstdCompression = 0xB4; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace InputAction // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Direction2DState = 0xF0;
        inline constexpr std::uintptr_t Enabled = 0xF4;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ViewportPositionState = 0xF0;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace InputActionLabel // : GuiObject
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x280;
        inline constexpr std::uintptr_t AbsoluteRotation = 0x560; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0x294;
        inline constexpr std::uintptr_t Active = 0x340; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AnchorPoint = 0x2F0; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x490;
        inline constexpr std::uintptr_t DataCost = 0x340;
        inline constexpr std::uintptr_t DragBeginConnectionCount = 0x308;
        inline constexpr std::uintptr_t DragStoppedConnectionCount = 0x30C;
        inline constexpr std::uintptr_t Draggable = 0x342;
        inline constexpr std::uintptr_t Interactable = 0x343;
        inline constexpr std::uintptr_t IsNotOccluded = 0x2B5;
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t MouseEnterConnectionCount = 0x318;
        inline constexpr std::uintptr_t MouseLeaveConnectionCount = 0x31C;
        inline constexpr std::uintptr_t MouseMovedConnectionCount = 0x320;
        inline constexpr std::uintptr_t MouseWheelBackwardConnectionCount = 0x324;
        inline constexpr std::uintptr_t MouseWheelForwardConnectionCount = 0x328;
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104;
        inline constexpr std::uintptr_t Rotation = 0x32C;
        inline constexpr std::uintptr_t Selectable = 0x344; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SelectionOrder = 0x330; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SerializedOverrides = 0x2A0;
        inline constexpr std::uintptr_t TotalGroupScale = 0x2B0;
        inline constexpr std::uintptr_t Transparency = 0x2FC; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Visible = 0x345; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ZIndex = 0x33C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace InputBinding // : Instance
    {
        inline constexpr std::uintptr_t ClampMagnitudeToOne = 0x168;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Deadzone = 0x11C;
        inline constexpr std::uintptr_t PointerIndex = 0x140;
        inline constexpr std::uintptr_t PressedThreshold = 0x144;
        inline constexpr std::uintptr_t ReleasedThreshold = 0x14C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ReleasedThresholdStorage = 0x14C;
        inline constexpr std::uintptr_t ResponseCurve = 0x150;
        inline constexpr std::uintptr_t Scale = 0x158;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Vector2Scale = 0x124;
        inline constexpr std::uintptr_t Vector3Scale = 0x110;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace InputContext // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t Priority = 0x60;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace InputDebugService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace InputObject // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace InputReplayService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace InsertService // : Instance
    {
        inline constexpr std::uintptr_t AllowInsertFreeModels = 0xA8;
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Instance // : Object
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace InstanceAdornment // : GuiBase3d
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t Visible = 0x70; // sus:anchor-zone
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace InstanceExtensionsService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace InstanceRegistryService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace IntConstrainedValue // : ValueBase
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t MaxValue = 0xA0;
        inline constexpr std::uintptr_t MinValue = 0xA8;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t value = 0xB0;
    }

    namespace IntValue // : ValueBase
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Value = 0xA0;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace IntegrityService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace IntentService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace InternalMessagingService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace InternalMessagingServiceVerifier // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace InternalSyncItem // : Instance
    {
        inline constexpr std::uintptr_t AutoSync = 0xC8; // unverified
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0xC9; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace InternalSyncService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace IntersectOperation // : PartOperation
    {
        inline constexpr std::uintptr_t Anchored = 0x336;
        inline constexpr std::uintptr_t AudioCanCollide = 0x11F;
        inline constexpr std::uintptr_t BackParamA = 0xB0;
        inline constexpr std::uintptr_t BackParamB = 0xB4;
        inline constexpr std::uintptr_t BottomParamA = 0xC0;
        inline constexpr std::uintptr_t BottomParamB = 0xC4;
        inline constexpr std::uintptr_t BrickColor = 0xCC;
        inline constexpr std::uintptr_t CanCollide = 0x336;
        inline constexpr std::uintptr_t CanQuery = 0x336;
        inline constexpr std::uintptr_t CanTouch = 0x336;
        inline constexpr std::uintptr_t CastShadow = 0x120;
        inline constexpr std::uintptr_t CenterOfMass = 0xAC;
        inline constexpr std::uintptr_t CollisionGroupId = 0x335; // sus:type-mismatch
        inline constexpr std::uintptr_t CollisionPrecision = 0x1D8; // sus:type-mismatch
        inline constexpr std::uintptr_t Color = 0x11C;
        inline constexpr std::uintptr_t Color3uint8 = 0x11C; // sus:no-type
        inline constexpr std::uintptr_t ComponentIndex = 0x3A8; // sus:value
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:value
        inline constexpr std::uintptr_t DraggingV1 = 0x336;
        inline constexpr std::uintptr_t Elasticity = 0x3E0;
        inline constexpr std::uintptr_t EnableFluidForces = 0x3ED;
        inline constexpr std::uintptr_t Friction = 0x3DC;
        inline constexpr std::uintptr_t FrontParamA = 0xD0;
        inline constexpr std::uintptr_t FrontParamB = 0xD4;
        inline constexpr std::uintptr_t InertiaMigrated = 0x240;
        inline constexpr std::uintptr_t InitialSize = 0x208;
        inline constexpr std::uintptr_t LeftParamA = 0xE0;
        inline constexpr std::uintptr_t LeftParamB = 0xE4;
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0xF0;
        inline constexpr std::uintptr_t Locked = 0x121;
        inline constexpr std::uintptr_t ManifoldMesh_DEPRECATED = 0x188; // sus:value
        inline constexpr std::uintptr_t Massless = 0x122;
        inline constexpr std::uintptr_t MeshSize = 0xF8;
        inline constexpr std::uintptr_t NetworkIsSleeping = 0x3EF;
        inline constexpr std::uintptr_t NetworkOwnerV3 = 0x3D0; // sus:no-type
        inline constexpr std::uintptr_t OffCentered = 0x3BC;
        inline constexpr std::uintptr_t Orientation = 0x2D8;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t PCDRequestId = 0x238;
        inline constexpr std::uintptr_t PhysicsRepRootRef = 0xF8; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t PivotOffset = 0x288; // sus:value
        inline constexpr std::uintptr_t Position = 0x2C8;
        inline constexpr std::uintptr_t ReceiveAge = 0x360; // sus:type-mismatch
        inline constexpr std::uintptr_t Reflectance = 0xF4;
        inline constexpr std::uintptr_t ResizeIncrement = 0x2E8;
        inline constexpr std::uintptr_t ResizeableFaces = 0x2B0;
        inline constexpr std::uintptr_t RightParamA = 0xF8;
        inline constexpr std::uintptr_t RightParamB = 0xFC;
        inline constexpr std::uintptr_t RootPriority = 0x3EC; // sus:type-mismatch
        inline constexpr std::uintptr_t RotVelocity = 0x26C;
        inline constexpr std::uintptr_t Rotation = 0x2D0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t Size = 0x33C;
        inline constexpr std::uintptr_t SmoothingAngle = 0x3B4;
        inline constexpr std::uintptr_t SpecificGravity = 0xAC;
        inline constexpr std::uintptr_t TopParamA = 0x108;
        inline constexpr std::uintptr_t TopParamB = 0x10C;
        inline constexpr std::uintptr_t Transparency = 0x118;
        inline constexpr std::uintptr_t TriangleCount = 0x3B8;
        inline constexpr std::uintptr_t UnscaledCofm = 0x214;
        inline constexpr std::uintptr_t UnscaledVolInertiaDiags = 0x220;
        inline constexpr std::uintptr_t UnscaledVolInertiaOffDiags = 0x22C;
        inline constexpr std::uintptr_t UnscaledVolume = 0x23C;
        inline constexpr std::uintptr_t UsePartColor = 0x3BD;
        inline constexpr std::uintptr_t Velocity = 0x260;
        inline constexpr std::uintptr_t brickColor = 0xCC;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t size = 0x33C;
        inline constexpr std::uintptr_t Composite = 0xD0; // pointer to IntersectOperationData struct
    }

    namespace InventoryPages // : Pages
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace JointInstance // : Instance
    {
        inline constexpr std::uintptr_t Active = 0x260; // sus:type-mismatch
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0xA0; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace JointsService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace KeyboardService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Keyframe // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Time = 0xA0;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace KeyframeMarker // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace KeyframeSequence // : AnimationClip
    {
        inline constexpr std::uintptr_t AuthoredHipHeight = 0xC8;
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Length = 0x2A0; // sus:type-mismatch
        inline constexpr std::uintptr_t Loop = 0xB4;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace KeyframeSequenceProvider // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace LayerCollector // : GuiBase2d
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x2E0; // unverified
        inline constexpr std::uintptr_t AbsoluteRotation = 0x3C8; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0xFC; // unverified
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x2F8; // unverified
        inline constexpr std::uintptr_t DataCost = 0x1A8; // unverified
        inline constexpr std::uintptr_t IsNotOccluded = 0x11D; // unverified
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104; // unverified
        inline constexpr std::uintptr_t ResetOnSpawn = 0x261; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0x108; // unverified
        inline constexpr std::uintptr_t TabKeyboardNavigation = 0x262; // unverified
        inline constexpr std::uintptr_t TotalGroupScale = 0x118; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Light // : Instance
    {
        inline constexpr std::uintptr_t Brightness = 0xB4; // unverified
        inline constexpr std::uintptr_t Color = 0xA8; // unverified
        inline constexpr std::uintptr_t DataCost = 0x190; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0xB8; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xF0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Shadows = 0xB9; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Lighting // : Instance
    {
        inline constexpr std::uintptr_t Ambient = 0xB8;
        inline constexpr std::uintptr_t AmbientOcclusionIntensity = 0x100;
        inline constexpr std::uintptr_t Brightness = 0x104;
        inline constexpr std::uintptr_t ColorShift_Bottom = 0xC4;
        inline constexpr std::uintptr_t ColorShift_Top = 0xD0;
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t EnvironmentDiffuseScale = 0x108;
        inline constexpr std::uintptr_t EnvironmentSpecularScale = 0x10C;
        inline constexpr std::uintptr_t ExposureCompensation = 0x110;
        inline constexpr std::uintptr_t FogColor = 0xDC;
        inline constexpr std::uintptr_t FogEnd = 0x118;
        inline constexpr std::uintptr_t FogStart = 0x11C;
        inline constexpr std::uintptr_t GeographicLatitude = 0x120;
        inline constexpr std::uintptr_t GlobalShadows = 0x134;
        inline constexpr std::uintptr_t OutdoorAmbient = 0xE8;
        inline constexpr std::uintptr_t Outlines = 0x135;
        inline constexpr std::uintptr_t PrioritizeLightingQuality = 0x136;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ShadowColor = 0xF4;
        inline constexpr std::uintptr_t ShadowSoftness = 0x12C;
        inline constexpr std::uintptr_t TimeOfDay = 0xB0;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace LineForce // : Constraint
    {
        inline constexpr std::uintptr_t ApplyAtCenterOfMass = 0x160;
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Enabled = 0xA1;
        inline constexpr std::uintptr_t InverseSquareLaw = 0x161;
        inline constexpr std::uintptr_t Magnitude = 0x158;
        inline constexpr std::uintptr_t MaxForce = 0x15C;
        inline constexpr std::uintptr_t ReactionForceEnabled = 0x162;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace LineHandleAdornment // : HandleAdornment
    {
        inline constexpr std::uintptr_t AlwaysOnTop = 0x144;
        inline constexpr std::uintptr_t DataCost = 0x1D8;
        inline constexpr std::uintptr_t Length = 0x190;
        inline constexpr std::uintptr_t SerializedOverrides = 0x138;
        inline constexpr std::uintptr_t SizeRelativeOffset = 0x130;
        inline constexpr std::uintptr_t Thickness = 0x194;
        inline constexpr std::uintptr_t Visible = 0x100;
        inline constexpr std::uintptr_t ZIndex = 0x140; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace LinearVelocity // : Constraint
    {
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Enabled = 0xA1;
        inline constexpr std::uintptr_t ForceLimitsEnabled = 0x71;
        inline constexpr std::uintptr_t LineDirection = 0x180;
        inline constexpr std::uintptr_t LineVelocity = 0x268; // sus:value
        inline constexpr std::uintptr_t MaxAxesForce = 0x220;
        inline constexpr std::uintptr_t MaxForce = 0x170;
        inline constexpr std::uintptr_t MaxPlanarAxesForce = 0x1B0;
        inline constexpr std::uintptr_t PlaneVelocity = 0x260;
        inline constexpr std::uintptr_t PrimaryTangentAxis = 0x1E8;
        inline constexpr std::uintptr_t ReactionForceEnabled = 0x15C;
        inline constexpr std::uintptr_t SecondaryTangentAxis = 0x1F4;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t VectorVelocity = 0x22C;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace LinkedInstanceService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace LinkingService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace LoadedFileService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace LocalScript // : Script
    {
        inline constexpr std::uintptr_t CachedRemoteSourceLoadState = 0xD8;
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Disabled = 0x11C;
        inline constexpr std::uintptr_t HasAssociatedDrafts = 0xDC;
        inline constexpr std::uintptr_t IsDifferentFromFileSystem = 0xDD;
        inline constexpr std::uintptr_t SerializedOverrides = 0x138;
        inline constexpr std::uintptr_t isPlayerScript = 0xDE;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace LocalStorageService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace LocalizationService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t IsImageCaptureEnabled = 0x120;
        inline constexpr std::uintptr_t IsTextScraperRunning = 0x1F3;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ShouldUseCloudTable = 0x121;
        inline constexpr std::uintptr_t ShouldUseImageLocalizationTable = 0x122;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace LocalizationTable // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t IsExemptFromUGCAnalytics = 0xD0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace LodDataEntity // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t EntityData = 0xE0; // unverified
        inline constexpr std::uintptr_t EntityLodEnabled = 0x148; // unverified
        inline constexpr std::uintptr_t EntityModelSize = 0x120; // unverified
        inline constexpr std::uintptr_t EntityScale = 0x12C; // unverified
        inline constexpr std::uintptr_t EntityVisible = 0x149; // unverified
        inline constexpr std::uintptr_t IsSlimEnabled = 0x14A; // unverified
        inline constexpr std::uintptr_t NormalizationScale = 0x138; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SlimReplicationTimestampSec = 0xE8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace LodDataService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace LogReporterService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace LogService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace LoginService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace LuaSettings // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace LuaSourceContainer // : Instance
    {
        inline constexpr std::uintptr_t CachedRemoteSourceLoadState = 0xD8; // unverified
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t HasAssociatedDrafts = 0xDC; // unverified
        inline constexpr std::uintptr_t IsDifferentFromFileSystem = 0xDD; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t isPlayerScript = 0xDE; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace LuaWebService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace LuauExpressionService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace MLModelDeliveryService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace MLService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace MakeupDescription // : Instance
    {
        inline constexpr std::uintptr_t AssetId = 0xA8;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Order = 0xB4;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ManualGlue // : ManualSurfaceJointInstance
    {
        inline constexpr std::uintptr_t Active = 0x220; // sus:type-mismatch
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Enabled = 0xA0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ManualSurfaceJointInstance // : JointInstance
    {
        inline constexpr std::uintptr_t Active = 0x260; // sus:type-mismatch
        inline constexpr std::uintptr_t DataCost = 0x188; // unverified
        inline constexpr std::uintptr_t Enabled = 0xA0; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ManualWeld // : ManualSurfaceJointInstance
    {
        inline constexpr std::uintptr_t Active = 0x220; // sus:type-mismatch
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Enabled = 0xA0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace MarkerCurve // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace MarketplaceService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace MatchmakingService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace MaterialService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ModelMeshSize = 0x130; // sus:value
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t Scale = 0x144;
        inline constexpr std::uintptr_t ScaleFactor = 0x144;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Use2022Materials = 0x5B8;
        inline constexpr std::uintptr_t Use2022MaterialsXml = 0x5B8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace MaterialVariant // : Instance
    {
        inline constexpr std::uintptr_t AvgMetalness = 0x1EC;
        inline constexpr std::uintptr_t AvgRoughness = 0x1F0;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t EmissiveStrength = 0x1F8;
        inline constexpr std::uintptr_t EmissiveTint = 0x1DC;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t StudsPerTile = 0x200;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace MemStorageConnection // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace MemStorageService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace MemoryStoreDistributedCounter // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace MemoryStoreHashMap // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace MemoryStoreHashMapPages // : Pages
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace MemoryStoreQueue // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace MemoryStoreService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace MemoryStoreSortedMap // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace MeshContentProvider // : CacheableContentProvider
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace MeshPart // : TriangleMeshPart
    {
        inline constexpr std::uintptr_t AlternateMeshHash = 0x1C0;
        inline constexpr std::uintptr_t Anchored = 0x326;
        inline constexpr std::uintptr_t AudioCanCollide = 0x11F;
        inline constexpr std::uintptr_t BackParamA = 0xB0;
        inline constexpr std::uintptr_t BackParamB = 0xB4;
        inline constexpr std::uintptr_t BottomParamA = 0xC0;
        inline constexpr std::uintptr_t BottomParamB = 0xC4;
        inline constexpr std::uintptr_t BrickColor = 0xCC;
        inline constexpr std::uintptr_t CanCollide = 0x326;
        inline constexpr std::uintptr_t CanQuery = 0x326;
        inline constexpr std::uintptr_t CanTouch = 0x326;
        inline constexpr std::uintptr_t CastShadow = 0x120;
        inline constexpr std::uintptr_t CenterOfMass = 0xAC;
        inline constexpr std::uintptr_t CollisionGroupId = 0x335; // sus:type-mismatch
        inline constexpr std::uintptr_t CollisionPrecision = 0x1D8; // sus:type-mismatch
        inline constexpr std::uintptr_t Color = 0x10C;
        inline constexpr std::uintptr_t Color3uint8 = 0x11C; // sus:no-type
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:value
        inline constexpr std::uintptr_t DoubleSided = 0x37C;
        inline constexpr std::uintptr_t DraggingV1 = 0x326;
        inline constexpr std::uintptr_t Elasticity = 0x3E0;
        inline constexpr std::uintptr_t EnableFluidForces = 0x39D;
        inline constexpr std::uintptr_t Friction = 0x3DC;
        inline constexpr std::uintptr_t FrontParamA = 0xD0;
        inline constexpr std::uintptr_t FrontParamB = 0xD4;
        inline constexpr std::uintptr_t HasJointOffset = 0x37D;
        inline constexpr std::uintptr_t HasSkinnedMesh = 0x37E;
        inline constexpr std::uintptr_t InertiaMigrated = 0x240;
        inline constexpr std::uintptr_t InitialSize = 0x208;
        inline constexpr std::uintptr_t JointOffset = 0x368;
        inline constexpr std::uintptr_t LeftParamA = 0xE0;
        inline constexpr std::uintptr_t LeftParamB = 0xE4;
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0xF0;
        inline constexpr std::uintptr_t Locked = 0x121;
        inline constexpr std::uintptr_t Massless = 0x122;
        inline constexpr std::uintptr_t MeshSize = 0xF8;
        inline constexpr std::uintptr_t NetworkIsSleeping = 0x3EF;
        inline constexpr std::uintptr_t NetworkOwnerV3 = 0x3D0; // sus:no-type
        inline constexpr std::uintptr_t Orientation = 0x2C8;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t PCDRequestId = 0x238;
        inline constexpr std::uintptr_t PhysicsRepRootRef = 0xF8; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t PivotOffset = 0x288; // sus:value
        inline constexpr std::uintptr_t Position = 0x2C8;
        inline constexpr std::uintptr_t ReceiveAge = 0x360; // sus:type-mismatch
        inline constexpr std::uintptr_t Reflectance = 0xF4;
        inline constexpr std::uintptr_t ResizeIncrement = 0x2E8;
        inline constexpr std::uintptr_t ResizeableFaces = 0x2A0;
        inline constexpr std::uintptr_t RightParamA = 0xF8;
        inline constexpr std::uintptr_t RightParamB = 0xFC;
        inline constexpr std::uintptr_t RootPriority = 0x3EC; // sus:type-mismatch
        inline constexpr std::uintptr_t RotVelocity = 0x25C;
        inline constexpr std::uintptr_t Rotation = 0x2D0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t Size = 0x44C;
        inline constexpr std::uintptr_t SpecificGravity = 0xAC;
        inline constexpr std::uintptr_t TopParamA = 0x108;
        inline constexpr std::uintptr_t TopParamB = 0x10C;
        inline constexpr std::uintptr_t Transparency = 0x118;
        inline constexpr std::uintptr_t UnscaledCofm = 0x214; // sus:value
        inline constexpr std::uintptr_t UnscaledVolInertiaDiags = 0x220; // sus:value
        inline constexpr std::uintptr_t UnscaledVolInertiaOffDiags = 0x22C; // sus:value
        inline constexpr std::uintptr_t UnscaledVolume = 0x23C; // sus:value
        inline constexpr std::uintptr_t Velocity = 0x370;
        inline constexpr std::uintptr_t VertexCount = 0x378;
        inline constexpr std::uintptr_t brickColor = 0xCC;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t size = 0x44C;
        inline constexpr std::uintptr_t Composite = 0xD0; // pointer to MeshPartData struct
    }

    namespace Message // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace MessageBusConnection // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace MessageBusService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace MessagingService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace MicroProfilerService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Model // : PVInstance
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x280;
        inline constexpr std::uintptr_t AbsoluteRotation = 0x368; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0xDC;
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x298;
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t IsNotOccluded = 0xBD;
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ModelMeshSize = 0x130;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104;
        inline constexpr std::uintptr_t ResetOnSpawn = 0x261; // sus:value
        inline constexpr std::uintptr_t Scale = 0x144;
        inline constexpr std::uintptr_t ScaleFactor = 0x144;
        inline constexpr std::uintptr_t SerializedOverrides = 0x108;
        inline constexpr std::uintptr_t TabKeyboardNavigation = 0x262; // sus:value
        inline constexpr std::uintptr_t TotalGroupScale = 0xB8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ModelInfoService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ModerationService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ModuleScript // : LuaSourceContainer
    {
        inline constexpr std::uintptr_t CachedRemoteSourceLoadState = 0xD8;
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t HasAssociatedDrafts = 0xDC;
        inline constexpr std::uintptr_t IsDifferentFromFileSystem = 0xDD;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:value
        inline constexpr std::uintptr_t isPlayerScript = 0xDE;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace MomentsService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Motor // : JointInstance
    {
        inline constexpr std::uintptr_t Active = 0x260; // sus:type-mismatch
        inline constexpr std::uintptr_t CurrentAngle = 0x290; // sus:type-mismatch
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t DesiredAngle = 0x278; // sus:type-mismatch
        inline constexpr std::uintptr_t Enabled = 0xA0;
        inline constexpr std::uintptr_t MaxVelocity = 0x268; // sus:type-mismatch
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Motor6D // : Motor
    {
        inline constexpr std::uintptr_t Active = 0x260; // sus:type-mismatch
        inline constexpr std::uintptr_t ChildName = 0x98; // sus:value
        inline constexpr std::uintptr_t CurrentAngle = 0x290; // sus:type-mismatch
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t DesiredAngle = 0x278; // sus:type-mismatch
        inline constexpr std::uintptr_t EnableSkinning = 0x198;
        inline constexpr std::uintptr_t Enabled = 0xA0;
        inline constexpr std::uintptr_t MaxVelocity = 0x268; // sus:type-mismatch
        inline constexpr std::uintptr_t ParentName = 0x90; // sus:value
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t Transform = 0x300; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace MotorFeature // : Feature
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Mouse // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace MouseService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace MultipleDocumentInterfaceInstance // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace NavigationGenerator // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace NavigationLink // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace NavigationModifier // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace NavigationService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace NegateOperation // : PartOperation
    {
        inline constexpr std::uintptr_t Anchored = 0x336;
        inline constexpr std::uintptr_t AudioCanCollide = 0x11F;
        inline constexpr std::uintptr_t BackParamA = 0xB0;
        inline constexpr std::uintptr_t BackParamB = 0xB4;
        inline constexpr std::uintptr_t BottomParamA = 0xC0;
        inline constexpr std::uintptr_t BottomParamB = 0xC4;
        inline constexpr std::uintptr_t BrickColor = 0xCC;
        inline constexpr std::uintptr_t CanCollide = 0x336;
        inline constexpr std::uintptr_t CanQuery = 0x336;
        inline constexpr std::uintptr_t CanTouch = 0x336;
        inline constexpr std::uintptr_t CastShadow = 0x120;
        inline constexpr std::uintptr_t CenterOfMass = 0xAC;
        inline constexpr std::uintptr_t CollisionGroupId = 0x335; // sus:type-mismatch
        inline constexpr std::uintptr_t CollisionPrecision = 0x1D8; // sus:type-mismatch
        inline constexpr std::uintptr_t Color = 0x11C;
        inline constexpr std::uintptr_t Color3uint8 = 0x11C; // sus:no-type
        inline constexpr std::uintptr_t ComponentIndex = 0x3A8; // sus:value
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:value
        inline constexpr std::uintptr_t DraggingV1 = 0x336;
        inline constexpr std::uintptr_t Elasticity = 0x3E0;
        inline constexpr std::uintptr_t EnableFluidForces = 0x3ED;
        inline constexpr std::uintptr_t Friction = 0x3DC;
        inline constexpr std::uintptr_t FrontParamA = 0xD0;
        inline constexpr std::uintptr_t FrontParamB = 0xD4;
        inline constexpr std::uintptr_t InertiaMigrated = 0x240;
        inline constexpr std::uintptr_t InitialSize = 0x208;
        inline constexpr std::uintptr_t LeftParamA = 0xE0;
        inline constexpr std::uintptr_t LeftParamB = 0xE4;
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0xF0;
        inline constexpr std::uintptr_t Locked = 0x121;
        inline constexpr std::uintptr_t ManifoldMesh_DEPRECATED = 0x188; // sus:value
        inline constexpr std::uintptr_t Massless = 0x122;
        inline constexpr std::uintptr_t MeshSize = 0xF8;
        inline constexpr std::uintptr_t NetworkIsSleeping = 0x3EF;
        inline constexpr std::uintptr_t NetworkOwnerV3 = 0x3D0; // sus:no-type
        inline constexpr std::uintptr_t OffCentered = 0x3BC;
        inline constexpr std::uintptr_t Orientation = 0x2C8;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t PCDRequestId = 0x238;
        inline constexpr std::uintptr_t PhysicsRepRootRef = 0xF8; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t PivotOffset = 0x288; // sus:value
        inline constexpr std::uintptr_t Position = 0x2C8;
        inline constexpr std::uintptr_t ReceiveAge = 0x360; // sus:type-mismatch
        inline constexpr std::uintptr_t Reflectance = 0xF4;
        inline constexpr std::uintptr_t ResizeIncrement = 0x2E8;
        inline constexpr std::uintptr_t ResizeableFaces = 0x2B0;
        inline constexpr std::uintptr_t RightParamA = 0xF8;
        inline constexpr std::uintptr_t RightParamB = 0xFC;
        inline constexpr std::uintptr_t RootPriority = 0x3EC; // sus:type-mismatch
        inline constexpr std::uintptr_t RotVelocity = 0x26C;
        inline constexpr std::uintptr_t Rotation = 0x2D0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t Size = 0x33C;
        inline constexpr std::uintptr_t SmoothingAngle = 0x3B4;
        inline constexpr std::uintptr_t SpecificGravity = 0xAC;
        inline constexpr std::uintptr_t TopParamA = 0x108;
        inline constexpr std::uintptr_t TopParamB = 0x10C;
        inline constexpr std::uintptr_t Transparency = 0x118;
        inline constexpr std::uintptr_t TriangleCount = 0x3B8;
        inline constexpr std::uintptr_t UnscaledCofm = 0x214;
        inline constexpr std::uintptr_t UnscaledVolInertiaDiags = 0x220;
        inline constexpr std::uintptr_t UnscaledVolInertiaOffDiags = 0x22C;
        inline constexpr std::uintptr_t UnscaledVolume = 0x23C;
        inline constexpr std::uintptr_t UsePartColor = 0x3BD;
        inline constexpr std::uintptr_t Velocity = 0x260;
        inline constexpr std::uintptr_t brickColor = 0xCC;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t size = 0x33C;
        inline constexpr std::uintptr_t Composite = 0xD0; // pointer to NegateOperationData struct
    }

    namespace NetworkClient // : NetworkPeer
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace NetworkMarker // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace NetworkPeer // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace NetworkReplicator // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace NetworkServer // : NetworkPeer
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace NetworkSettings // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace NoCollisionConstraint // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0xC0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Noise // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t Seed = 0x9C; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace NonReplicatedCSGDictionaryService // : FlyweightService
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace NotificationService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace NumberPose // : PoseBase
    {
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t SerializedOverrides = 0x100;
        inline constexpr std::uintptr_t Value = 0xB8;
        inline constexpr std::uintptr_t Weight = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace NumberValue // : ValueBase
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t Value = 0x60;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ObjectValue // : ValueBase
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace OmniRecommendationsService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace OpenCloudApiV1 // : HttpService
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace OpenCloudService // : HttpService
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace OperationGraph // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace OrderedDataStore // : GlobalDataStore
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace OutfitPages // : Pages
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PVAdornment // : GuiBase3d
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t Origin = 0x270; // unverified
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t Visible = 0x70; // sus:anchor-zone
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PVInstance // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t Origin = 0x270; // unverified
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PackageLink // : Instance
    {
        inline constexpr std::uintptr_t AutoUpdate = 0x124; // unverified
        inline constexpr std::uintptr_t CanAutoUpdate = 0x125; // unverified
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t HasNewVersion = 0x126; // unverified
        inline constexpr std::uintptr_t ModifiedState = 0x120; // unverified
        inline constexpr std::uintptr_t PackageGuid = 0x110; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t VersionIdSerialize = 0x118; // unverified
        inline constexpr std::uintptr_t VersionNumber = 0x118; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PackageService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Packages // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t IsDehydrated = 0x8;
        inline constexpr std::uintptr_t OverridesRecalculated = 0x61; // sus:value
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Pages // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Pants // : Clothing
    {
        inline constexpr std::uintptr_t Color3 = 0x108;
        inline constexpr std::uintptr_t DataCost = 0x190; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SerializedOverrides = 0xF0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ParabolaAdornment // : PVAdornment
    {
        inline constexpr std::uintptr_t A = 0xE8; // unverified
        inline constexpr std::uintptr_t B = 0xEC; // unverified
        inline constexpr std::uintptr_t C = 0xF0; // unverified
        inline constexpr std::uintptr_t DataCost = 0x1D8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Range = 0xF4; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0x138; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Thickness = 0xF8; // unverified
        inline constexpr std::uintptr_t Visible = 0x100; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Part // : FormFactorPart
    {
        inline constexpr std::uintptr_t Anchored = 0x326;
        inline constexpr std::uintptr_t AudioCanCollide = 0x11F;
        inline constexpr std::uintptr_t BackParamA = 0xB0;
        inline constexpr std::uintptr_t BackParamB = 0xB4;
        inline constexpr std::uintptr_t BottomParamA = 0xC0;
        inline constexpr std::uintptr_t BottomParamB = 0xC4;
        inline constexpr std::uintptr_t BrickColor = 0xCC;
        inline constexpr std::uintptr_t CanCollide = 0x326;
        inline constexpr std::uintptr_t CanQuery = 0x326;
        inline constexpr std::uintptr_t CanTouch = 0x326;
        inline constexpr std::uintptr_t CastShadow = 0x120;
        inline constexpr std::uintptr_t CenterOfMass = 0xAC;
        inline constexpr std::uintptr_t CollisionGroupId = 0x335; // sus:type-mismatch
        inline constexpr std::uintptr_t Color = 0x11C;
        inline constexpr std::uintptr_t Color3uint8 = 0x11C; // sus:no-type
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:value
        inline constexpr std::uintptr_t DraggingV1 = 0x326;
        inline constexpr std::uintptr_t Elasticity = 0x3E0;
        inline constexpr std::uintptr_t EnableFluidForces = 0x3ED;
        inline constexpr std::uintptr_t Friction = 0x3DC;
        inline constexpr std::uintptr_t FrontParamA = 0xD0;
        inline constexpr std::uintptr_t FrontParamB = 0xD4;
        inline constexpr std::uintptr_t LeftParamA = 0xE0;
        inline constexpr std::uintptr_t LeftParamB = 0xE4;
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0xF0;
        inline constexpr std::uintptr_t Locked = 0x121;
        inline constexpr std::uintptr_t Massless = 0x122;
        inline constexpr std::uintptr_t NetworkIsSleeping = 0x3EF;
        inline constexpr std::uintptr_t NetworkOwnerV3 = 0x3D0; // sus:no-type
        inline constexpr std::uintptr_t Orientation = 0x2D8;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t PhysicsRepRootRef = 0xF8; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t PivotOffset = 0x288; // sus:value
        inline constexpr std::uintptr_t Position = 0x2C8;
        inline constexpr std::uintptr_t ReceiveAge = 0x360; // sus:type-mismatch
        inline constexpr std::uintptr_t Reflectance = 0xF4;
        inline constexpr std::uintptr_t ResizeIncrement = 0x2E8;
        inline constexpr std::uintptr_t ResizeableFaces = 0x260;
        inline constexpr std::uintptr_t RightParamA = 0xF8;
        inline constexpr std::uintptr_t RightParamB = 0xFC;
        inline constexpr std::uintptr_t RootPriority = 0x3EC; // sus:type-mismatch
        inline constexpr std::uintptr_t RotVelocity = 0x26C;
        inline constexpr std::uintptr_t Rotation = 0x2D0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t Size = 0x33C;
        inline constexpr std::uintptr_t SpecificGravity = 0xAC;
        inline constexpr std::uintptr_t TopParamA = 0x108;
        inline constexpr std::uintptr_t TopParamB = 0x10C;
        inline constexpr std::uintptr_t Transparency = 0x118;
        inline constexpr std::uintptr_t Velocity = 0x260;
        inline constexpr std::uintptr_t brickColor = 0xCC;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t size = 0x33C;
        inline constexpr std::uintptr_t Composite = 0xD0; // pointer to PartData struct
    }

    namespace PartAdornment // : GuiBase3d
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t Visible = 0x70; // sus:anchor-zone
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PartOperation // : TriangleMeshPart
    {
        inline constexpr std::uintptr_t Anchored = 0x336;
        inline constexpr std::uintptr_t AudioCanCollide = 0x11F;
        inline constexpr std::uintptr_t BackParamA = 0xB0;
        inline constexpr std::uintptr_t BackParamB = 0xB4;
        inline constexpr std::uintptr_t BottomParamA = 0xC0;
        inline constexpr std::uintptr_t BottomParamB = 0xC4;
        inline constexpr std::uintptr_t BrickColor = 0xCC;
        inline constexpr std::uintptr_t CanCollide = 0x336;
        inline constexpr std::uintptr_t CanQuery = 0x336;
        inline constexpr std::uintptr_t CanTouch = 0x336;
        inline constexpr std::uintptr_t CastShadow = 0x120;
        inline constexpr std::uintptr_t CenterOfMass = 0xAC;
        inline constexpr std::uintptr_t CollisionGroupId = 0x335; // sus:type-mismatch
        inline constexpr std::uintptr_t CollisionPrecision = 0x1D8; // sus:type-mismatch
        inline constexpr std::uintptr_t Color = 0x10C;
        inline constexpr std::uintptr_t Color3uint8 = 0x11C; // sus:no-type
        inline constexpr std::uintptr_t ComponentIndex = 0x3A8; // sus:value
        inline constexpr std::uintptr_t DataCost = 0x198;
        inline constexpr std::uintptr_t DraggingV1 = 0x336;
        inline constexpr std::uintptr_t Elasticity = 0x3E0;
        inline constexpr std::uintptr_t EnableFluidForces = 0x3ED;
        inline constexpr std::uintptr_t Friction = 0x3DC;
        inline constexpr std::uintptr_t FrontParamA = 0xD0;
        inline constexpr std::uintptr_t FrontParamB = 0xD4;
        inline constexpr std::uintptr_t InertiaMigrated = 0x240;
        inline constexpr std::uintptr_t InitialSize = 0x208;
        inline constexpr std::uintptr_t LeftParamA = 0xE0;
        inline constexpr std::uintptr_t LeftParamB = 0xE4;
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0xF0;
        inline constexpr std::uintptr_t Locked = 0x121;
        inline constexpr std::uintptr_t ManifoldMesh_DEPRECATED = 0x188;
        inline constexpr std::uintptr_t Massless = 0x122;
        inline constexpr std::uintptr_t MeshSize = 0xF8;
        inline constexpr std::uintptr_t NetworkIsSleeping = 0x3EF;
        inline constexpr std::uintptr_t NetworkOwnerV3 = 0x3D0; // sus:no-type
        inline constexpr std::uintptr_t OffCentered = 0x3BC;
        inline constexpr std::uintptr_t Orientation = 0x288;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t PCDRequestId = 0x238;
        inline constexpr std::uintptr_t PhysicsRepRootRef = 0xF8; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t PivotOffset = 0x288; // sus:value
        inline constexpr std::uintptr_t Position = 0x2C8;
        inline constexpr std::uintptr_t ReceiveAge = 0x360; // sus:type-mismatch
        inline constexpr std::uintptr_t Reflectance = 0xF4;
        inline constexpr std::uintptr_t ResizeIncrement = 0x2E8;
        inline constexpr std::uintptr_t ResizeableFaces = 0x2A0;
        inline constexpr std::uintptr_t RightParamA = 0xF8;
        inline constexpr std::uintptr_t RightParamB = 0xFC;
        inline constexpr std::uintptr_t RootPriority = 0x3EC; // sus:type-mismatch
        inline constexpr std::uintptr_t RotVelocity = 0x25C;
        inline constexpr std::uintptr_t Rotation = 0x2D0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t Size = 0x33C;
        inline constexpr std::uintptr_t SmoothingAngle = 0x3B4;
        inline constexpr std::uintptr_t SpecificGravity = 0xAC;
        inline constexpr std::uintptr_t TopParamA = 0x108;
        inline constexpr std::uintptr_t TopParamB = 0x10C;
        inline constexpr std::uintptr_t Transparency = 0x118;
        inline constexpr std::uintptr_t TriangleCount = 0x3B8;
        inline constexpr std::uintptr_t UnscaledCofm = 0x214; // sus:value
        inline constexpr std::uintptr_t UnscaledVolInertiaDiags = 0x220; // sus:value
        inline constexpr std::uintptr_t UnscaledVolInertiaOffDiags = 0x22C; // sus:value
        inline constexpr std::uintptr_t UnscaledVolume = 0x23C; // sus:value
        inline constexpr std::uintptr_t UsePartColor = 0x3BD;
        inline constexpr std::uintptr_t Velocity = 0x260;
        inline constexpr std::uintptr_t brickColor = 0xCC;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t size = 0x33C;
        inline constexpr std::uintptr_t Composite = 0xD0; // pointer to PartOperationData struct
    }

    namespace PartOperationAsset // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ParticleEmitter // : Instance
    {
        inline constexpr std::uintptr_t Acceleration = 0x4E8;
        inline constexpr std::uintptr_t Brightness = 0x544;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t DetailEnabled = 0x590;
        inline constexpr std::uintptr_t DetailRotSpeed = 0x4F4;
        inline constexpr std::uintptr_t DetailRotation = 0x4FC;
        inline constexpr std::uintptr_t Drag = 0x548;
        inline constexpr std::uintptr_t Enabled = 0x591;
        inline constexpr std::uintptr_t FlipbookBlendFrames = 0x592;
        inline constexpr std::uintptr_t FlipbookFramerate = 0x504;
        inline constexpr std::uintptr_t FlipbookSizeX = 0x558;
        inline constexpr std::uintptr_t FlipbookSizeY = 0x55C;
        inline constexpr std::uintptr_t FlipbookStartRandom = 0x593;
        inline constexpr std::uintptr_t LightInfluence = 0x564;
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0x568;
        inline constexpr std::uintptr_t LockedToPart = 0x594;
        inline constexpr std::uintptr_t Rate = 0x570;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ShapePartial = 0x57C;
        inline constexpr std::uintptr_t SpreadAngle = 0x52C;
        inline constexpr std::uintptr_t VelocityInheritance = 0x588;
        inline constexpr std::uintptr_t WarpEnabled = 0x595;
        inline constexpr std::uintptr_t WarpRotSpeed = 0x534;
        inline constexpr std::uintptr_t WarpRotation = 0x53C;
        inline constexpr std::uintptr_t WindAffectsDrag = 0x596;
        inline constexpr std::uintptr_t ZOffset = 0x58C;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ParticleEmitter2D // : Instance
    {
        inline constexpr std::uintptr_t Acceleration = 0x4C0; // unverified
        inline constexpr std::uintptr_t Brightness = 0x524; // unverified
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t Drag = 0x528; // unverified
        inline constexpr std::uintptr_t EmissionAngle = 0x52C; // unverified
        inline constexpr std::uintptr_t EmissionOffset = 0x4D8; // unverified
        inline constexpr std::uintptr_t EmissionSpread = 0x4E0; // unverified
        inline constexpr std::uintptr_t Enabled = 0x559; // unverified
        inline constexpr std::uintptr_t Lifetime = 0x4F0; // unverified
        inline constexpr std::uintptr_t Rate = 0x548; // unverified
        inline constexpr std::uintptr_t RotSpeed = 0x4F8; // unverified
        inline constexpr std::uintptr_t Rotation = 0x500; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t Speed = 0x508; // unverified
        inline constexpr std::uintptr_t SpreadAngle = 0x54C; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PartyEmulatorService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PatchMapping // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t FlattenTree = 0x98; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Path // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Path2D // : GuiBase
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SelectedControlPoint = 0x74;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t Transparency = 0x7C;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Path3D // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace PathfindingLink // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t IsBidirectional = 0xE0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace PathfindingModifier // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t PassThrough = 0xC0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace PathfindingService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace PerformanceControlService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PermissionsService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace PhysicsActivitySensor // : SensorBase
    {
        inline constexpr std::uintptr_t Active = 0x250; // unverified
        inline constexpr std::uintptr_t DataCost = 0x328; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Position = 0x238; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0x288; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Size = 0x244; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PhysicsService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace PhysicsSettings // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PinShortcutService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PitchShiftSoundEffect // : SoundEffect
    {
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Enabled = 0xA4;
        inline constexpr std::uintptr_t Octave = 0xE0;
        inline constexpr std::uintptr_t Priority = 0xA0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace PlaceAssetIdsService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PlaceSettings // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace PlaceStatsService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Plane // : PlaneConstraint
    {
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Enabled = 0xA1;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace PlaneConstraint // : Constraint
    {
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Enabled = 0xA1;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Platform // : Part
    {
        inline constexpr std::uintptr_t Anchored = 0x336; // unverified
        inline constexpr std::uintptr_t AudioCanCollide = 0x11F; // unverified
        inline constexpr std::uintptr_t BackParamA = 0xB0; // unverified
        inline constexpr std::uintptr_t BackParamB = 0xB4; // unverified
        inline constexpr std::uintptr_t BottomParamA = 0xC0; // unverified
        inline constexpr std::uintptr_t BottomParamB = 0xC4; // unverified
        inline constexpr std::uintptr_t BrickColor = 0x11C; // unverified
        inline constexpr std::uintptr_t CanCollide = 0x336; // unverified
        inline constexpr std::uintptr_t CanQuery = 0x336; // unverified
        inline constexpr std::uintptr_t CanTouch = 0x336; // unverified
        inline constexpr std::uintptr_t CastShadow = 0x120; // unverified
        inline constexpr std::uintptr_t CenterOfMass = 0xAC; // unverified
        inline constexpr std::uintptr_t CollisionGroupId = 0x335; // sus:type-mismatch
        inline constexpr std::uintptr_t Color = 0x11C; // unverified
        inline constexpr std::uintptr_t Color3uint8 = 0x11C; // unverified
        inline constexpr std::uintptr_t DataCost = 0x198; // unverified
        inline constexpr std::uintptr_t DraggingV1 = 0x336; // unverified
        inline constexpr std::uintptr_t Elasticity = 0x3E0; // unverified
        inline constexpr std::uintptr_t EnableFluidForces = 0x3ED; // unverified
        inline constexpr std::uintptr_t Friction = 0x3DC; // unverified
        inline constexpr std::uintptr_t FrontParamA = 0xD0; // unverified
        inline constexpr std::uintptr_t FrontParamB = 0xD4; // unverified
        inline constexpr std::uintptr_t LeftParamA = 0xE0; // unverified
        inline constexpr std::uintptr_t LeftParamB = 0xE4; // unverified
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0xF0; // unverified
        inline constexpr std::uintptr_t Locked = 0x121; // unverified
        inline constexpr std::uintptr_t Massless = 0x122; // unverified
        inline constexpr std::uintptr_t NetworkIsSleeping = 0x3EF; // unverified
        inline constexpr std::uintptr_t NetworkOwnerV3 = 0x3D0; // unverified
        inline constexpr std::uintptr_t Orientation = 0x2D8; // unverified
        inline constexpr std::uintptr_t Origin = 0x270; // unverified
        inline constexpr std::uintptr_t PhysicsRepRootRef = 0xF8; // unverified
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // unverified
        inline constexpr std::uintptr_t PivotOffset = 0x288; // unverified
        inline constexpr std::uintptr_t Position = 0x2C8; // unverified
        inline constexpr std::uintptr_t ReceiveAge = 0x360; // sus:type-mismatch
        inline constexpr std::uintptr_t Reflectance = 0xF4; // unverified
        inline constexpr std::uintptr_t ResizeIncrement = 0x2E8; // unverified
        inline constexpr std::uintptr_t ResizeableFaces = 0x2B0; // unverified
        inline constexpr std::uintptr_t RightParamA = 0xF8; // unverified
        inline constexpr std::uintptr_t RightParamB = 0xFC; // unverified
        inline constexpr std::uintptr_t RootPriority = 0x3EC; // sus:type-mismatch
        inline constexpr std::uintptr_t RotVelocity = 0x26C; // unverified
        inline constexpr std::uintptr_t Rotation = 0x2D0; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // unverified
        inline constexpr std::uintptr_t Size = 0x33C; // unverified
        inline constexpr std::uintptr_t SpecificGravity = 0xAC; // unverified
        inline constexpr std::uintptr_t TopParamA = 0x108; // unverified
        inline constexpr std::uintptr_t TopParamB = 0x10C; // unverified
        inline constexpr std::uintptr_t Transparency = 0x118; // unverified
        inline constexpr std::uintptr_t Velocity = 0x260; // unverified
        inline constexpr std::uintptr_t brickColor = 0x11C; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
        inline constexpr std::uintptr_t size = 0x33C; // unverified
        inline constexpr std::uintptr_t Composite = 0xD0; // pointer to PlatformData struct
    }

    namespace PlatformCloudStorageService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace PlatformFriendsService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace PlatformLibraries // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Player // : Instance
    {
        inline constexpr std::uintptr_t AccountAge = 0x394;
        inline constexpr std::uintptr_t AccountAgeReplicate = 0x394;
        inline constexpr std::uintptr_t AppearanceDidLoad = 0x3FC;
        inline constexpr std::uintptr_t AutoJumpEnabled = 0x3FD;
        inline constexpr std::uintptr_t CameraFieldOfView = 0x39C;
        inline constexpr std::uintptr_t CameraFrustumRequested = 0x3FE;
        inline constexpr std::uintptr_t CameraMaxZoomDistance = 0x3A0;
        inline constexpr std::uintptr_t CameraMinZoomDistance = 0x3A4;
        inline constexpr std::uintptr_t CameraViewportSize = 0x38C;
        inline constexpr std::uintptr_t CanLoadCharacterAppearance = 0x3FF;
        inline constexpr std::uintptr_t CharacterAppearanceId = 0x338;
        inline constexpr std::uintptr_t ChararacterRegionId = 0x380;
        inline constexpr std::uintptr_t CloudEditPlayerActive = 0x400;
        inline constexpr std::uintptr_t DataComplexity = 0xAF0;
        inline constexpr std::uintptr_t DataComplexityLimit = 0x3B0;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t DataReady = 0x401;
        inline constexpr std::uintptr_t DevEnableMouseLock = 0x402;
        inline constexpr std::uintptr_t FollowUserId = 0x340;
        inline constexpr std::uintptr_t FollowUserIdReplicated = 0x340;
        inline constexpr std::uintptr_t GameplayPaused = 0x403;
        inline constexpr std::uintptr_t HasRobloxSubscription = 0x404;
        inline constexpr std::uintptr_t HasVerifiedBadge = 0x405;
        inline constexpr std::uintptr_t HealthDisplayDistance = 0x3D0;
        inline constexpr std::uintptr_t InputLatency = 0x3D4;
        inline constexpr std::uintptr_t InternalCharacterAppearanceLoaded = 0x406;
        inline constexpr std::uintptr_t InternalSpawnEffectPlayed = 0x407;
        inline constexpr std::uintptr_t MaximumSimulationRadius = 0x3D8;
        inline constexpr std::uintptr_t NameDisplayDistance = 0x3E0;
        inline constexpr std::uintptr_t NeedRegionalFallback = 0x408;
        inline constexpr std::uintptr_t Neutral = 0x409;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SimulationRadius = 0x3E8;
        inline constexpr std::uintptr_t TeamColor = 0x3EC;
        inline constexpr std::uintptr_t Teleported = 0x40A;
        inline constexpr std::uintptr_t TeleportedIn = 0x40B;
        inline constexpr std::uintptr_t UserId = 0xB8;
        inline constexpr std::uintptr_t VREnabled = 0x40D;
        inline constexpr std::uintptr_t VoiceChatVolume = 0x3F8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t userId = 0x348;
    }

    namespace PlayerData // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PlayerDataService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PlayerEmulatorService // : Instance
    {
        inline constexpr std::uintptr_t CustomPoliciesEnabled = 0x114;
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t PlayerEmulationEnabled = 0x115;
        inline constexpr std::uintptr_t PrerollAdEnabled = 0x116;
        inline constexpr std::uintptr_t PseudolocalizationEnabled = 0x117;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TextElongationFactor = 0x110;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace PlayerGui // : BasePlayerGui
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace PlayerHydrationService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace PlayerListConfiguration // : BaseCoreGuiConfiguration
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t Enabled = 0x98; // unverified
        inline constexpr std::uintptr_t Open = 0xA0; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PlayerMouse // : Mouse
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PlayerScripts // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace PlayerViewService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Players // : Instance
    {
        inline constexpr std::uintptr_t BanningEnabled = 0x13C;
        inline constexpr std::uintptr_t CharacterAutoLoads = 0x13D;
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t MaxPlayers = 0x130;
        inline constexpr std::uintptr_t MaxPlayersInternal = 0x130;
        inline constexpr std::uintptr_t PreferredPlayers = 0x134;
        inline constexpr std::uintptr_t PreferredPlayersInternal = 0x134;
        inline constexpr std::uintptr_t RespawnTime = 0x138;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t UseStrafingAnimations = 0x13E;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Plugin // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t DisableUIDragDetectorDrags = 0xC4; // unverified
        inline constexpr std::uintptr_t IsDebuggable = 0xC5; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t UsesAssetInsertionDrag = 0xC6; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PluginAction // : Instance
    {
        inline constexpr std::uintptr_t Checked = 0x118; // unverified
        inline constexpr std::uintptr_t DataCost = 0x1C8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0x119; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0x128; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Visible = 0x11A; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PluginCapabilities // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace PluginDebugService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PluginDragEvent // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PluginGui // : LayerCollector
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x2E0; // unverified
        inline constexpr std::uintptr_t AbsoluteRotation = 0x3C8; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0xFC; // unverified
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x2F8; // unverified
        inline constexpr std::uintptr_t DataCost = 0x1A8; // unverified
        inline constexpr std::uintptr_t Dirty = 0xF4; // unverified
        inline constexpr std::uintptr_t IsNotOccluded = 0x11D; // unverified
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ModelMeshSize = 0x130; // unverified
        inline constexpr std::uintptr_t Origin = 0x270; // unverified
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // unverified
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104; // unverified
        inline constexpr std::uintptr_t ResetOnSpawn = 0x261; // unverified
        inline constexpr std::uintptr_t Scale = 0x144; // unverified
        inline constexpr std::uintptr_t ScaleFactor = 0x144; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0x108; // unverified
        inline constexpr std::uintptr_t Size = 0xE8; // unverified
        inline constexpr std::uintptr_t TabKeyboardNavigation = 0x262; // unverified
        inline constexpr std::uintptr_t TotalGroupScale = 0x118; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PluginGuiService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PluginManager // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PluginManagerInterface // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PluginMenu // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x1C8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SerializedOverrides = 0x128; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Visible = 0x118; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PluginMouse // : Mouse
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PluginToolbar // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PluginToolbarButton // : Instance
    {
        inline constexpr std::uintptr_t ClickableWhenViewportHidden = 0x110; // unverified
        inline constexpr std::uintptr_t DataCost = 0x1C8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0x111; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0x128; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PointLight // : Light
    {
        inline constexpr std::uintptr_t Brightness = 0xB4;
        inline constexpr std::uintptr_t Color = 0xA8;
        inline constexpr std::uintptr_t DataCost = 0x190;
        inline constexpr std::uintptr_t Enabled = 0xB8;
        inline constexpr std::uintptr_t Range = 0xC0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF0;
        inline constexpr std::uintptr_t Shadows = 0xB9;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace PointsService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace PolicyService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace PopLatencyService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Pose // : PoseBase
    {
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t Weight = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace PoseBase // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Weight = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PostEffect // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t Enabled = 0x98; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Preloaded // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PrismaticConstraint // : SlidingBallConstraint
    {
        inline constexpr std::uintptr_t DataCost = 0x240;
        inline constexpr std::uintptr_t Enabled = 0xA1;
        inline constexpr std::uintptr_t LimitsEnabled = 0x188;
        inline constexpr std::uintptr_t LinearResponsiveness = 0x15C;
        inline constexpr std::uintptr_t LowerLimit = 0x160;
        inline constexpr std::uintptr_t MotorMaxForce = 0x168;
        inline constexpr std::uintptr_t Restitution = 0x16C;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t Size = 0x174;
        inline constexpr std::uintptr_t SoftlockServoUponReachingTarget = 0x189;
        inline constexpr std::uintptr_t Speed = 0x178;
        inline constexpr std::uintptr_t TargetPosition = 0x17C;
        inline constexpr std::uintptr_t UpperLimit = 0x180;
        inline constexpr std::uintptr_t Velocity = 0x184;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ProceduralBehaviorSchedulerService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ProceduralModel // : Model
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x280;
        inline constexpr std::uintptr_t AbsoluteRotation = 0x368; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0xDC;
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x298;
        inline constexpr std::uintptr_t CloseButtonEnabled = 0x638;
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t Dirty = 0xD4;
        inline constexpr std::uintptr_t IsNotOccluded = 0xBD;
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ModelMeshSize = 0x130;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104;
        inline constexpr std::uintptr_t ResetOnSpawn = 0x261;
        inline constexpr std::uintptr_t Scale = 0x144;
        inline constexpr std::uintptr_t ScaleFactor = 0x144;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8;
        inline constexpr std::uintptr_t Size = 0x88;
        inline constexpr std::uintptr_t TabKeyboardNavigation = 0x262;
        inline constexpr std::uintptr_t TotalGroupScale = 0xB8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ProcessInstancePhysicsService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ProjectService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ProximityPrompt // : Instance
    {
        inline constexpr std::uintptr_t AutoLocalize = 0x13C;
        inline constexpr std::uintptr_t ClickablePrompt = 0x13D;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0x13E;
        inline constexpr std::uintptr_t HoldDuration = 0x128;
        inline constexpr std::uintptr_t MaxActivationDistance = 0x130;
        inline constexpr std::uintptr_t MaxIndicatorDistance = 0x134;
        inline constexpr std::uintptr_t RequiresLineOfSight = 0x13F;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t UIOffset = 0x118;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ProximityPromptService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x1A8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0xD0;
        inline constexpr std::uintptr_t MaxIndicatorsVisible = 0xC8;
        inline constexpr std::uintptr_t MaxPromptsVisible = 0xCC;
        inline constexpr std::uintptr_t SerializedOverrides = 0x108; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace PublishService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace PyramidHandleAdornment // : HandleAdornment
    {
        inline constexpr std::uintptr_t AlwaysOnTop = 0x144;
        inline constexpr std::uintptr_t DataCost = 0x1D8;
        inline constexpr std::uintptr_t DoubleSided = 0x1A0;
        inline constexpr std::uintptr_t Height = 0x190;
        inline constexpr std::uintptr_t SerializedOverrides = 0x138;
        inline constexpr std::uintptr_t Sides = 0x198;
        inline constexpr std::uintptr_t Size = 0x19C;
        inline constexpr std::uintptr_t SizeRelativeOffset = 0x130;
        inline constexpr std::uintptr_t Visible = 0x100;
        inline constexpr std::uintptr_t ZIndex = 0x140; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace QWidgetPluginGui // : PluginGui
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x2E0; // unverified
        inline constexpr std::uintptr_t AbsoluteRotation = 0x3C8; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0xFC; // unverified
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x2F8; // unverified
        inline constexpr std::uintptr_t CloseButtonEnabled = 0x638; // unverified
        inline constexpr std::uintptr_t DataCost = 0x1A8; // unverified
        inline constexpr std::uintptr_t FrameNumber = 0x1D2; // sus:type-mismatch
        inline constexpr std::uintptr_t IsNotOccluded = 0x11D; // unverified
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104; // unverified
        inline constexpr std::uintptr_t ResetOnSpawn = 0x261; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0x108; // unverified
        inline constexpr std::uintptr_t TabKeyboardNavigation = 0x262; // unverified
        inline constexpr std::uintptr_t TotalGroupScale = 0x118; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace QueueMessage // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t PublishedAt = 0x98; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace QueueService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace RTAnimationTracker // : Instance
    {
        inline constexpr std::uintptr_t Active = 0x124; // unverified
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t EnableFallbackAudioInput = 0x125; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace RayValue // : ValueBase
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace RbxAnalyticsService // : Instance
    {
        inline constexpr std::uintptr_t AudioInputActive = 0x70; // sus:anchor-zone
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t ForwardInput = 0x71;
        inline constexpr std::uintptr_t IsConnected = 0x72;
        inline constexpr std::uintptr_t IsConnectionWeak = 0x73;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace RealtimeMedia // : Instance
    {
        inline constexpr std::uintptr_t AudioInputActive = 0x70; // sus:anchor-zone
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t ForwardInput = 0x301; // unverified
        inline constexpr std::uintptr_t IsConnected = 0x72; // unverified
        inline constexpr std::uintptr_t IsConnectionWeak = 0x73; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace RecommendationPages // : Pages
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace RecommendationService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ReflectionService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace RelativeGui // : GuiObject
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x478; // unverified
        inline constexpr std::uintptr_t AbsoluteRotation = 0x560; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0x294; // unverified
        inline constexpr std::uintptr_t Active = 0x340; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AnchorPoint = 0x2F0; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x490; // unverified
        inline constexpr std::uintptr_t DataCost = 0x340; // unverified
        inline constexpr std::uintptr_t DragBeginConnectionCount = 0x308; // unverified
        inline constexpr std::uintptr_t DragStoppedConnectionCount = 0x30C; // unverified
        inline constexpr std::uintptr_t Draggable = 0x342; // unverified
        inline constexpr std::uintptr_t Interactable = 0x343; // unverified
        inline constexpr std::uintptr_t IsNotOccluded = 0x2B5; // unverified
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t MouseEnterConnectionCount = 0x318; // unverified
        inline constexpr std::uintptr_t MouseLeaveConnectionCount = 0x31C; // unverified
        inline constexpr std::uintptr_t MouseMovedConnectionCount = 0x320; // unverified
        inline constexpr std::uintptr_t MouseWheelBackwardConnectionCount = 0x324; // unverified
        inline constexpr std::uintptr_t MouseWheelForwardConnectionCount = 0x328; // unverified
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104; // unverified
        inline constexpr std::uintptr_t Rotation = 0x32C; // unverified
        inline constexpr std::uintptr_t Selectable = 0x344; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SelectionOrder = 0x330; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SerializedOverrides = 0x2A0; // unverified
        inline constexpr std::uintptr_t TotalGroupScale = 0x2B0; // unverified
        inline constexpr std::uintptr_t Transparency = 0x2FC; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Visible = 0x345; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ZIndex = 0x33C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace RemoteDebuggerServer // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace RemoteEvent // : BaseRemoteEvent
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace RemoteFunction // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace RenderSettings // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace RenderingTest // : Instance
    {
        inline constexpr std::uintptr_t ComparisonPsnrThreshold = 0x1D4;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t FieldOfView = 0x118;
        inline constexpr std::uintptr_t PerfTest = 0x124;
        inline constexpr std::uintptr_t RenderingTestFrameCount = 0x11C;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ShouldSkip = 0x125;
        inline constexpr std::uintptr_t Timeout = 0x120;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ReplicatedFirst // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ReplicatedStorage // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace RequestOrchestratorService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ReverbSoundEffect // : SoundEffect
    {
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t DecayTime = 0xE0;
        inline constexpr std::uintptr_t Density = 0xE4;
        inline constexpr std::uintptr_t Diffusion = 0xE8;
        inline constexpr std::uintptr_t Enabled = 0xA4;
        inline constexpr std::uintptr_t Priority = 0xA0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:value
        inline constexpr std::uintptr_t WetLevel = 0xF0;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace RigidConstraint // : Constraint
    {
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t EnableSkinning = 0x150;
        inline constexpr std::uintptr_t Enabled = 0xA1;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace RobloxPluginGuiService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace RobloxReplicatedStorage // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace RobloxSerializableInstance // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace RobloxServerStorage // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace RocketPropulsion // : LineForce
    {
        inline constexpr std::uintptr_t Active = 0x2B8;
        inline constexpr std::uintptr_t CartoonFactor = 0x298;
        inline constexpr std::uintptr_t DataCost = 0x358; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t MaxSpeed = 0x29C;
        inline constexpr std::uintptr_t MaxThrust = 0x2A0;
        inline constexpr std::uintptr_t MaxTorque = 0x280;
        inline constexpr std::uintptr_t SerializedOverrides = 0x2B8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TargetOffset = 0x28C;
        inline constexpr std::uintptr_t TargetRadius = 0x2A4;
        inline constexpr std::uintptr_t ThrustD = 0x2A8;
        inline constexpr std::uintptr_t ThrustP = 0x2AC;
        inline constexpr std::uintptr_t TurnD = 0x2B0;
        inline constexpr std::uintptr_t TurnP = 0x2B4;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace RodConstraint // : Constraint
    {
        inline constexpr std::uintptr_t DataCost = 0x240; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0xA1;
        inline constexpr std::uintptr_t Length = 0x158;
        inline constexpr std::uintptr_t LimitAngle0 = 0x15C;
        inline constexpr std::uintptr_t LimitAngle1 = 0x160;
        inline constexpr std::uintptr_t LimitsEnabled = 0x168;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace RolloutValidation // : Instance
    {
        inline constexpr std::uintptr_t AdditionalFluffOne = 0x1D0; // unverified
        inline constexpr std::uintptr_t AdditionalFluffThree = 0x1D4; // unverified
        inline constexpr std::uintptr_t AdditionalFluffTwo = 0x390; // unverified
        inline constexpr std::uintptr_t CreationVersion = 0x1D8; // unverified
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t GenerationStrategy = 0x1DC; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace RolloutValidationService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace RomarkRbxAnalyticsService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace RomarkService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace RopeConstraint // : Constraint
    {
        inline constexpr std::uintptr_t DataCost = 0x240; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0xA1;
        inline constexpr std::uintptr_t Length = 0x158;
        inline constexpr std::uintptr_t Restitution = 0x15C;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Thickness = 0x160;
        inline constexpr std::uintptr_t WinchEnabled = 0x174;
        inline constexpr std::uintptr_t WinchResponsiveness = 0x168;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Rotate // : JointInstance
    {
        inline constexpr std::uintptr_t Active = 0x260; // sus:type-mismatch
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Enabled = 0xA0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace RotateP // : DynamicRotate
    {
        inline constexpr std::uintptr_t Active = 0x260; // sus:type-mismatch
        inline constexpr std::uintptr_t BaseAngle = 0x2B0;
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Enabled = 0xA0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace RotateV // : DynamicRotate
    {
        inline constexpr std::uintptr_t Active = 0x260; // sus:type-mismatch
        inline constexpr std::uintptr_t BaseAngle = 0x2B0;
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Enabled = 0xA0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace RotationCurve // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace RtMessagingService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace RunService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t FrameNumber = 0x172; // sus:type-mismatch
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace RunningAverageItemDouble // : StatsItem
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t DisplayName = 0x228;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace RunningAverageItemInt // : StatsItem
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t DisplayName = 0x228;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace RunningAverageTimeIntervalItem // : StatsItem
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t DisplayName = 0x228; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace RuntimeContentService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace RuntimeScriptService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // sus:value
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SafetyService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SceneAnalysisService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ScreenGui // : LayerCollector
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x2E0;
        inline constexpr std::uintptr_t AbsoluteRotation = 0x3C8; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0xFC;
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x2F8;
        inline constexpr std::uintptr_t DataCost = 0x1A8;
        inline constexpr std::uintptr_t DisplayOrder = 0xC0;
        inline constexpr std::uintptr_t IsNotOccluded = 0x11D;
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104;
        inline constexpr std::uintptr_t ResetOnSpawn = 0x261;
        inline constexpr std::uintptr_t SerializedOverrides = 0x108;
        inline constexpr std::uintptr_t TabKeyboardNavigation = 0x262;
        inline constexpr std::uintptr_t TotalGroupScale = 0x118;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ScreenshotCapture // : Capture
    {
        inline constexpr std::uintptr_t SourcePlaceId = 0xB0; // unverified
        inline constexpr std::uintptr_t SourceUniverseId = 0xA8; // unverified
    }

    namespace ScreenshotHud // : Instance
    {
        inline constexpr std::uintptr_t CloseWhenScreenshotTaken = 0xEC;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ExperienceNameOverlayEnabled = 0xED;
        inline constexpr std::uintptr_t HideCoreGuiForCaptures = 0xEE;
        inline constexpr std::uintptr_t HidePlayerGuiForCaptures = 0xEF;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t UsernameOverlayEnabled = 0xF0;
        inline constexpr std::uintptr_t Visible = 0xF1;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Script // : BaseScript
    {
        inline constexpr std::uintptr_t CachedRemoteSourceLoadState = 0xD8;
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Disabled = 0x11C;
        inline constexpr std::uintptr_t HasAssociatedDrafts = 0xDC;
        inline constexpr std::uintptr_t IsDifferentFromFileSystem = 0xDD;
        inline constexpr std::uintptr_t SerializedOverrides = 0x138;
        inline constexpr std::uintptr_t isPlayerScript = 0xDE;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ScriptBuilder // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ScriptContext // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t ScriptsDisabled = 0xB0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ScriptDebugger // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ScriptDebuggerService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ScriptProfilerService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ScriptRegistrationService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ScriptRuntime // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ScriptService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ScrollingFrame // : GuiObject
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x280;
        inline constexpr std::uintptr_t AbsoluteRotation = 0x560; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0x294;
        inline constexpr std::uintptr_t Active = 0x340; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AnchorPoint = 0x2F0; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t BottomImage = 0xC8;
        inline constexpr std::uintptr_t BottomImageContent = 0xC8;
        inline constexpr std::uintptr_t CanvasPosition = 0x740; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t CanvasSize = 0xC8;
        inline constexpr std::uintptr_t ClippedRect = 0x490;
        inline constexpr std::uintptr_t DataCost = 0x340;
        inline constexpr std::uintptr_t DragBeginConnectionCount = 0x308;
        inline constexpr std::uintptr_t DragStoppedConnectionCount = 0x30C;
        inline constexpr std::uintptr_t Draggable = 0x342;
        inline constexpr std::uintptr_t Interactable = 0x343;
        inline constexpr std::uintptr_t IsNotOccluded = 0x2B5;
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t MouseEnterConnectionCount = 0x318;
        inline constexpr std::uintptr_t MouseLeaveConnectionCount = 0x31C;
        inline constexpr std::uintptr_t MouseMovedConnectionCount = 0x320;
        inline constexpr std::uintptr_t MouseWheelBackwardConnectionCount = 0x324;
        inline constexpr std::uintptr_t MouseWheelForwardConnectionCount = 0x328;
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104;
        inline constexpr std::uintptr_t Rotation = 0x32C;
        inline constexpr std::uintptr_t ScrollRate = 0x35C;
        inline constexpr std::uintptr_t Selectable = 0x344; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SelectionOrder = 0x330; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SerializedOverrides = 0x2A0;
        inline constexpr std::uintptr_t SmoothScroll = 0x36D;
        inline constexpr std::uintptr_t TopImageContent = 0xC8;
        inline constexpr std::uintptr_t TotalGroupScale = 0x2B0;
        inline constexpr std::uintptr_t Transparency = 0x2FC; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Visible = 0x345; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ZIndex = 0x33C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t Composite = 0x-650; // pointer to ScrollingFrameData struct
    }

    namespace Seat // : Part
    {
        inline constexpr std::uintptr_t Anchored = 0x2E6;
        inline constexpr std::uintptr_t AudioCanCollide = 0x11F;
        inline constexpr std::uintptr_t BackParamA = 0xB0;
        inline constexpr std::uintptr_t BackParamB = 0xB4;
        inline constexpr std::uintptr_t BottomParamA = 0xC0;
        inline constexpr std::uintptr_t BottomParamB = 0xC4;
        inline constexpr std::uintptr_t BrickColor = 0xCC;
        inline constexpr std::uintptr_t CanCollide = 0x2E6;
        inline constexpr std::uintptr_t CanQuery = 0x2E6;
        inline constexpr std::uintptr_t CanTouch = 0x2E6;
        inline constexpr std::uintptr_t CastShadow = 0x120;
        inline constexpr std::uintptr_t CenterOfMass = 0xAC;
        inline constexpr std::uintptr_t CollisionGroupId = 0x335; // sus:type-mismatch
        inline constexpr std::uintptr_t Color = 0x11C;
        inline constexpr std::uintptr_t Color3uint8 = 0x11C; // sus:no-type
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:value
        inline constexpr std::uintptr_t Disabled = 0x220;
        inline constexpr std::uintptr_t DraggingV1 = 0x2E6;
        inline constexpr std::uintptr_t Elasticity = 0x3E0;
        inline constexpr std::uintptr_t EnableFluidForces = 0x3ED;
        inline constexpr std::uintptr_t Friction = 0x3DC;
        inline constexpr std::uintptr_t FrontParamA = 0xD0;
        inline constexpr std::uintptr_t FrontParamB = 0xD4;
        inline constexpr std::uintptr_t LeftParamA = 0xE0;
        inline constexpr std::uintptr_t LeftParamB = 0xE4;
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0xF0;
        inline constexpr std::uintptr_t Locked = 0x121;
        inline constexpr std::uintptr_t Massless = 0x122;
        inline constexpr std::uintptr_t NetworkIsSleeping = 0x3EF;
        inline constexpr std::uintptr_t NetworkOwnerV3 = 0x3D0; // sus:no-type
        inline constexpr std::uintptr_t Orientation = 0x2D8;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t PhysicsRepRootRef = 0xF8; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t PivotOffset = 0x288; // sus:value
        inline constexpr std::uintptr_t Position = 0x2C8;
        inline constexpr std::uintptr_t ReceiveAge = 0x360; // sus:type-mismatch
        inline constexpr std::uintptr_t Reflectance = 0xF4;
        inline constexpr std::uintptr_t ResizeIncrement = 0x2E8;
        inline constexpr std::uintptr_t ResizeableFaces = 0x2A0;
        inline constexpr std::uintptr_t RightParamA = 0xF8;
        inline constexpr std::uintptr_t RightParamB = 0xFC;
        inline constexpr std::uintptr_t RootPriority = 0x3EC; // sus:type-mismatch
        inline constexpr std::uintptr_t RotVelocity = 0x26C;
        inline constexpr std::uintptr_t Rotation = 0x2D0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t Size = 0x33C;
        inline constexpr std::uintptr_t SpecificGravity = 0xAC;
        inline constexpr std::uintptr_t TopParamA = 0x108;
        inline constexpr std::uintptr_t TopParamB = 0x10C;
        inline constexpr std::uintptr_t Transparency = 0x118;
        inline constexpr std::uintptr_t Velocity = 0x260;
        inline constexpr std::uintptr_t brickColor = 0xCC;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t size = 0x33C;
        inline constexpr std::uintptr_t Composite = 0xD0; // pointer to SeatData struct
    }

    namespace Selection // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t ShowActiveInstanceHighlight = 0xB4;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SelectionBox // : InstanceAdornment
    {
        inline constexpr std::uintptr_t DataCost = 0x1D8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t LineThickness = 0xFC;
        inline constexpr std::uintptr_t SerializedOverrides = 0x138; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t StudioSelectionBox = 0x104;
        inline constexpr std::uintptr_t SurfaceColor = 0xF8;
        inline constexpr std::uintptr_t SurfaceColor3 = 0xF0;
        inline constexpr std::uintptr_t SurfaceTransparency = 0x100;
        inline constexpr std::uintptr_t Visible = 0x70; // sus:anchor-zone
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SelectionLasso // : GuiBase3d
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t Enabled = 0x98; // unverified
        inline constexpr std::uintptr_t Open = 0xA0; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t Visible = 0x70; // sus:anchor-zone
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace SelectionPartLasso // : SelectionLasso
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t Visible = 0x70; // sus:anchor-zone
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SelectionPointLasso // : SelectionLasso
    {
        inline constexpr std::uintptr_t DataCost = 0x1E0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Point = 0xF0;
        inline constexpr std::uintptr_t SerializedOverrides = 0x140; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Visible = 0x108; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SelectionSphere // : PVAdornment
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0x138;
        inline constexpr std::uintptr_t SurfaceColor = 0xF8;
        inline constexpr std::uintptr_t SurfaceColor3 = 0xF0;
        inline constexpr std::uintptr_t SurfaceTransparency = 0xFC;
        inline constexpr std::uintptr_t Visible = 0x70; // sus:anchor-zone
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SelfViewConfiguration // : BaseCoreGuiConfiguration
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t Enabled = 0x98; // unverified
        inline constexpr std::uintptr_t Open = 0xA0; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace SensorBase // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace SerializationService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ServerReplicator // : NetworkReplicator
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ServerScriptService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t LoadStringEnabled = 0x60; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ServerStorage // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ServiceProvider // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace SessionCheckService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace SessionService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SharedTableRegistry // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Shirt // : Clothing
    {
        inline constexpr std::uintptr_t Color3 = 0x108;
        inline constexpr std::uintptr_t DataCost = 0x190; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ShirtGraphic // : CharacterAppearance
    {
        inline constexpr std::uintptr_t Color3 = 0xD8;
        inline constexpr std::uintptr_t DataCost = 0x190; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SerializedOverrides = 0xF0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SkateboardController // : Controller
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t Steer = 0x58;
        inline constexpr std::uintptr_t Throttle = 0x5C;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SkateboardPlatform // : Part
    {
        inline constexpr std::uintptr_t Anchored = 0x336;
        inline constexpr std::uintptr_t AudioCanCollide = 0x11F;
        inline constexpr std::uintptr_t BackParamA = 0xB0;
        inline constexpr std::uintptr_t BackParamB = 0xB4;
        inline constexpr std::uintptr_t BottomParamA = 0xC0;
        inline constexpr std::uintptr_t BottomParamB = 0xC4;
        inline constexpr std::uintptr_t BrickColor = 0xCC;
        inline constexpr std::uintptr_t CanCollide = 0x336;
        inline constexpr std::uintptr_t CanQuery = 0x336;
        inline constexpr std::uintptr_t CanTouch = 0x336;
        inline constexpr std::uintptr_t CastShadow = 0x120;
        inline constexpr std::uintptr_t CenterOfMass = 0xAC;
        inline constexpr std::uintptr_t CollisionGroupId = 0x335; // sus:type-mismatch
        inline constexpr std::uintptr_t Color = 0x11C;
        inline constexpr std::uintptr_t Color3uint8 = 0x11C; // sus:no-type
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:value
        inline constexpr std::uintptr_t DraggingV1 = 0x336;
        inline constexpr std::uintptr_t Elasticity = 0x3E0;
        inline constexpr std::uintptr_t EnableFluidForces = 0x3ED;
        inline constexpr std::uintptr_t Friction = 0x3DC;
        inline constexpr std::uintptr_t FrontParamA = 0xD0;
        inline constexpr std::uintptr_t FrontParamB = 0xD4;
        inline constexpr std::uintptr_t LeftParamA = 0xE0;
        inline constexpr std::uintptr_t LeftParamB = 0xE4;
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0xF0;
        inline constexpr std::uintptr_t Locked = 0x121;
        inline constexpr std::uintptr_t Massless = 0x122;
        inline constexpr std::uintptr_t NetworkIsSleeping = 0x3EF;
        inline constexpr std::uintptr_t NetworkOwnerV3 = 0x3D0; // sus:no-type
        inline constexpr std::uintptr_t Orientation = 0x288;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t PhysicsRepRootRef = 0xF8; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288;
        inline constexpr std::uintptr_t PivotOffset = 0x288;
        inline constexpr std::uintptr_t Position = 0x2C8;
        inline constexpr std::uintptr_t ReceiveAge = 0x360; // sus:type-mismatch
        inline constexpr std::uintptr_t Reflectance = 0xF4;
        inline constexpr std::uintptr_t ResizeIncrement = 0x2E8; // sus:value
        inline constexpr std::uintptr_t ResizeableFaces = 0x2B0;
        inline constexpr std::uintptr_t RightParamA = 0xF8;
        inline constexpr std::uintptr_t RightParamB = 0xFC;
        inline constexpr std::uintptr_t RootPriority = 0x3EC; // sus:type-mismatch
        inline constexpr std::uintptr_t RotVelocity = 0x26C;
        inline constexpr std::uintptr_t Rotation = 0x280;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t Size = 0x33C;
        inline constexpr std::uintptr_t SpecificGravity = 0xAC;
        inline constexpr std::uintptr_t Steer = 0x214;
        inline constexpr std::uintptr_t StickyWheels = 0x21C;
        inline constexpr std::uintptr_t Throttle = 0x218;
        inline constexpr std::uintptr_t TopParamA = 0x108;
        inline constexpr std::uintptr_t TopParamB = 0x10C;
        inline constexpr std::uintptr_t Transparency = 0x118;
        inline constexpr std::uintptr_t Velocity = 0x260;
        inline constexpr std::uintptr_t brickColor = 0xCC;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t size = 0x33C;
        inline constexpr std::uintptr_t Composite = 0xD0; // pointer to SkateboardPlatformData struct
    }

    namespace Skin // : CharacterAppearance
    {
        inline constexpr std::uintptr_t DataCost = 0x190; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SerializedOverrides = 0xF0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SkinColor = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Sky // : Instance
    {
        inline constexpr std::uintptr_t CelestialBodiesShown = 0x238;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t EntityScale = 0xE8;
        inline constexpr std::uintptr_t Handle = 0xF8;
        inline constexpr std::uintptr_t IsSlimEnabled = 0x104;
        inline constexpr std::uintptr_t MoonAngularSize = 0x22C;
        inline constexpr std::uintptr_t NumBones = 0xFC;
        inline constexpr std::uintptr_t RootIndex = 0x100;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SkyboxOrientation = 0x220;
        inline constexpr std::uintptr_t SlimReplicationTimestampSec = 0xF0;
        inline constexpr std::uintptr_t StarCount = 0x230;
        inline constexpr std::uintptr_t SunAngularSize = 0x234;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SlidingBallConstraint // : Constraint
    {
        inline constexpr std::uintptr_t DataCost = 0x240; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0xA1; // unverified
        inline constexpr std::uintptr_t LimitsEnabled = 0x188; // unverified
        inline constexpr std::uintptr_t LinearResponsiveness = 0x15C; // unverified
        inline constexpr std::uintptr_t LowerLimit = 0x160; // unverified
        inline constexpr std::uintptr_t MotorMaxForce = 0x168; // unverified
        inline constexpr std::uintptr_t Restitution = 0x16C; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0x1A0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Size = 0x174; // unverified
        inline constexpr std::uintptr_t SoftlockServoUponReachingTarget = 0x189; // unverified
        inline constexpr std::uintptr_t Speed = 0x178; // unverified
        inline constexpr std::uintptr_t TargetPosition = 0x17C; // unverified
        inline constexpr std::uintptr_t UpperLimit = 0x180; // unverified
        inline constexpr std::uintptr_t Velocity = 0x184; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace SlimAnimationDataEntity // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t EntityScale = 0xE8; // unverified
        inline constexpr std::uintptr_t Handle = 0xF8; // unverified
        inline constexpr std::uintptr_t IsSlimEnabled = 0x104; // unverified
        inline constexpr std::uintptr_t NumBones = 0xFC; // unverified
        inline constexpr std::uintptr_t RootIndex = 0x100; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SlimReplicationTimestampSec = 0xF0; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace SlimAnimationReplicationService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SlimContentProvider // : CacheableContentProvider
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SlimDebugSettings // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace SlimReplicationService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SlimService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Smoke // : Instance
    {
        inline constexpr std::uintptr_t Color = 0xA0;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0xC0;
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0xAC;
        inline constexpr std::uintptr_t Opacity = 0xB4;
        inline constexpr std::uintptr_t RiseVelocity = 0xB8;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Size = 0xBC;
        inline constexpr std::uintptr_t TimeScale = 0xB0;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t opacity_xml = 0xB4;
        inline constexpr std::uintptr_t riseVelocity_xml = 0xB8;
        inline constexpr std::uintptr_t size_xml = 0xBC;
    }

    namespace SmoothVoxelsUpgraderService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Snap // : JointInstance
    {
        inline constexpr std::uintptr_t Active = 0x220; // sus:type-mismatch
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Enabled = 0xA0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SocialService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SolidModelContentProvider // : CacheableContentProvider
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Sound // : Instance
    {
        inline constexpr std::uintptr_t AcousticSimulationEnabled = 0xD4;
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t EmitterSize = 0xC4;
        inline constexpr std::uintptr_t IsLoaded = 0x2E8; // sus:type-mismatch
        inline constexpr std::uintptr_t IsPlaying = 0xD8;
        inline constexpr std::uintptr_t IsSpatial = 0x258; // sus:type-mismatch
        inline constexpr std::uintptr_t LoopRegion = 0xE8;
        inline constexpr std::uintptr_t Looped = 0x115;
        inline constexpr std::uintptr_t MaxDistance = 0xC0;
        inline constexpr std::uintptr_t MinDistance = 0xC4;
        inline constexpr std::uintptr_t Pitch = 0xBC;
        inline constexpr std::uintptr_t PlayOnRemove = 0x116;
        inline constexpr std::uintptr_t PlaybackRegion = 0xF0;
        inline constexpr std::uintptr_t PlaybackRegionsEnabled = 0x117;
        inline constexpr std::uintptr_t PlaybackSpeed = 0xFC;
        inline constexpr std::uintptr_t Playing = 0x118;
        inline constexpr std::uintptr_t PlayingReplicator = 0x118;
        inline constexpr std::uintptr_t RollOffMaxDistance = 0xC0;
        inline constexpr std::uintptr_t RollOffMinDistance = 0xC4;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t TimeLength = 0x240; // sus:type-mismatch
        inline constexpr std::uintptr_t TimePosition = 0xE0;
        inline constexpr std::uintptr_t TimePositionReplicator = 0xE0;
        inline constexpr std::uintptr_t Volume = 0xD0;
        inline constexpr std::uintptr_t isPlaying = 0xD8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t xmlRead_MaxDistance_3 = 0xC0;
        inline constexpr std::uintptr_t xmlRead_MinDistance_3 = 0xC4;
    }

    namespace SoundEffect // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0xA4; // unverified
        inline constexpr std::uintptr_t Priority = 0xA0; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace SoundGroup // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t Volume = 0xA0;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SoundService // : Instance
    {
        inline constexpr std::uintptr_t AcousticSimulationEnabled = 0x160;
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t DiffractionEnabled = 0x161;
        inline constexpr std::uintptr_t DistanceFactor = 0x14C;
        inline constexpr std::uintptr_t DopplerScale = 0x150;
        inline constexpr std::uintptr_t IsNewExpForAudioApiByDefault = 0x162;
        inline constexpr std::uintptr_t OcclusionEnabled = 0x163;
        inline constexpr std::uintptr_t RespectFilteringEnabled = 0x164;
        inline constexpr std::uintptr_t ReverbEnabled = 0x165;
        inline constexpr std::uintptr_t RolloffScale = 0x158;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SoundShimService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Sparkles // : Instance
    {
        inline constexpr std::uintptr_t Color = 0xA0;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0xB4;
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0xAC;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SparkleColor = 0xA0;
        inline constexpr std::uintptr_t TimeScale = 0xB0;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SpawnLocation // : Part
    {
        inline constexpr std::uintptr_t Anchored = 0x336;
        inline constexpr std::uintptr_t AudioCanCollide = 0x11F;
        inline constexpr std::uintptr_t BackParamA = 0xB0;
        inline constexpr std::uintptr_t BackParamB = 0xB4;
        inline constexpr std::uintptr_t BottomParamA = 0xC0;
        inline constexpr std::uintptr_t BottomParamB = 0xC4;
        inline constexpr std::uintptr_t BrickColor = 0xCC;
        inline constexpr std::uintptr_t CanCollide = 0x336;
        inline constexpr std::uintptr_t CanQuery = 0x336;
        inline constexpr std::uintptr_t CanTouch = 0x336;
        inline constexpr std::uintptr_t CastShadow = 0x120;
        inline constexpr std::uintptr_t CenterOfMass = 0xAC;
        inline constexpr std::uintptr_t CollisionGroupId = 0x335; // sus:type-mismatch
        inline constexpr std::uintptr_t Color = 0x11C;
        inline constexpr std::uintptr_t Color3uint8 = 0x11C; // sus:no-type
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:value
        inline constexpr std::uintptr_t DraggingV1 = 0x336;
        inline constexpr std::uintptr_t Duration = 0xB0;
        inline constexpr std::uintptr_t Elasticity = 0x3E0;
        inline constexpr std::uintptr_t EnableFluidForces = 0x3ED;
        inline constexpr std::uintptr_t Enabled = 0x1D9;
        inline constexpr std::uintptr_t Friction = 0x3DC;
        inline constexpr std::uintptr_t FrontParamA = 0xD0;
        inline constexpr std::uintptr_t FrontParamB = 0xD4;
        inline constexpr std::uintptr_t LeftParamA = 0xE0;
        inline constexpr std::uintptr_t LeftParamB = 0xE4;
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0xF0;
        inline constexpr std::uintptr_t Locked = 0x121;
        inline constexpr std::uintptr_t Massless = 0x122;
        inline constexpr std::uintptr_t NetworkIsSleeping = 0x3EF;
        inline constexpr std::uintptr_t NetworkOwnerV3 = 0x3D0; // sus:no-type
        inline constexpr std::uintptr_t Orientation = 0x2D8;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t PhysicsRepRootRef = 0xF8; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t PivotOffset = 0x288; // sus:value
        inline constexpr std::uintptr_t Position = 0x2C8;
        inline constexpr std::uintptr_t ReceiveAge = 0x360; // sus:type-mismatch
        inline constexpr std::uintptr_t Reflectance = 0xF4;
        inline constexpr std::uintptr_t ResizeIncrement = 0x2E8;
        inline constexpr std::uintptr_t ResizeableFaces = 0x2B0; // sus:value
        inline constexpr std::uintptr_t RightParamA = 0xF8;
        inline constexpr std::uintptr_t RightParamB = 0xFC;
        inline constexpr std::uintptr_t RootPriority = 0x3EC; // sus:type-mismatch
        inline constexpr std::uintptr_t RotVelocity = 0x26C;
        inline constexpr std::uintptr_t Rotation = 0x2D0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t Size = 0x33C;
        inline constexpr std::uintptr_t SpecificGravity = 0xAC;
        inline constexpr std::uintptr_t TeamColor = 0x1D4;
        inline constexpr std::uintptr_t TopParamA = 0x108;
        inline constexpr std::uintptr_t TopParamB = 0x10C;
        inline constexpr std::uintptr_t Transparency = 0x118;
        inline constexpr std::uintptr_t Velocity = 0x260;
        inline constexpr std::uintptr_t brickColor = 0xCC;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t size = 0x33C;
        inline constexpr std::uintptr_t Composite = 0xD0; // pointer to SpawnLocationData struct
    }

    namespace SpawnerService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SpecialMesh // : FileMesh
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SphereHandleAdornment // : HandleAdornment
    {
        inline constexpr std::uintptr_t AlwaysOnTop = 0x144;
        inline constexpr std::uintptr_t DataCost = 0x1D8;
        inline constexpr std::uintptr_t DoubleSided = 0x198;
        inline constexpr std::uintptr_t Radius = 0x190;
        inline constexpr std::uintptr_t SerializedOverrides = 0x138;
        inline constexpr std::uintptr_t SizeRelativeOffset = 0x130;
        inline constexpr std::uintptr_t Visible = 0x100;
        inline constexpr std::uintptr_t ZIndex = 0x140; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SpotLight // : Light
    {
        inline constexpr std::uintptr_t Angle = 0xC0;
        inline constexpr std::uintptr_t Brightness = 0xB4;
        inline constexpr std::uintptr_t Color = 0xA8;
        inline constexpr std::uintptr_t DataCost = 0x190;
        inline constexpr std::uintptr_t Enabled = 0xB8;
        inline constexpr std::uintptr_t Range = 0xC8;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF0;
        inline constexpr std::uintptr_t Shadows = 0xB9;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SpringConstraint // : Constraint
    {
        inline constexpr std::uintptr_t Coils = 0x158;
        inline constexpr std::uintptr_t Damping = 0x15C;
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Enabled = 0xA1;
        inline constexpr std::uintptr_t FreeLength = 0x160;
        inline constexpr std::uintptr_t LimitsEnabled = 0x17C;
        inline constexpr std::uintptr_t MaxLength = 0x168;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t Stiffness = 0x174;
        inline constexpr std::uintptr_t Thickness = 0x178;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace StandalonePluginScripts // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace StandardPages // : Pages
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace StandardQueue // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace StarterCharacterScripts // : StarterPlayerScripts
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace StarterGear // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace StarterGui // : BasePlayerGui
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t ProcessUserInput = 0x94; // sus:value
        inline constexpr std::uintptr_t ResetPlayerGuiOnSpawn = 0x95;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace StarterPack // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace StarterPlayer // : Instance
    {
        inline constexpr std::uintptr_t AllowCustomAnimations = 0x118;
        inline constexpr std::uintptr_t AutoJumpEnabled = 0x119;
        inline constexpr std::uintptr_t CameraMaxZoomDistance = 0xC4;
        inline constexpr std::uintptr_t CameraMinZoomDistance = 0xC8;
        inline constexpr std::uintptr_t CharacterBreakJointsOnDeath = 0x11A;
        inline constexpr std::uintptr_t CharacterJumpHeight = 0xD0;
        inline constexpr std::uintptr_t CharacterJumpPower = 0xD4;
        inline constexpr std::uintptr_t CharacterMaxSlopeAngle = 0xD8;
        inline constexpr std::uintptr_t CharacterUseJumpPower = 0x11B;
        inline constexpr std::uintptr_t CharacterWalkSpeed = 0xDC;
        inline constexpr std::uintptr_t ClassicDeath = 0x11C;
        inline constexpr std::uintptr_t CreateDefaultPlayerModule = 0x11D;
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t EnableMouseLockOption = 0x11E;
        inline constexpr std::uintptr_t HealthDisplayDistance = 0x100;
        inline constexpr std::uintptr_t LoadCharacterAppearance = 0x11F;
        inline constexpr std::uintptr_t NameDisplayDistance = 0x10C;
        inline constexpr std::uintptr_t PlayerModuleStatus = 0x110;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t UserEmotesEnabled = 0x120;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace StarterPlayerScripts // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace StartupMessageService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace StateMachineDefinition // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace StateMachineTransitionDefinition // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Priority = 0xD8; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Stats // : Instance
    {
        inline constexpr std::uintptr_t ContactsCount = 0x170; // sus:type-mismatch
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t FrameTime = 0x198;
        inline constexpr std::uintptr_t HeartbeatTime = 0x172; // sus:type-mismatch
        inline constexpr std::uintptr_t HeartbeatTimeMs = 0x172; // sus:type-mismatch
        inline constexpr std::uintptr_t MovingPrimitivesCount = 0x170; // sus:type-mismatch
        inline constexpr std::uintptr_t PhysicsStepTime = 0x172; // sus:type-mismatch
        inline constexpr std::uintptr_t PhysicsStepTimeMs = 0x172; // sus:type-mismatch
        inline constexpr std::uintptr_t RenderCPUFrameTime = 0x19C;
        inline constexpr std::uintptr_t RenderGPUFrameTime = 0x1A0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t Composite = 0x-28; // pointer to StatsData struct
    }

    namespace StatsItem // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t DisplayName = 0x228;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Status // : Model
    {
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ModelMeshSize = 0x130;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t Scale = 0x144;
        inline constexpr std::uintptr_t ScaleFactor = 0x144;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace StopWatchReporter // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace StringValue // : ValueBase
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace StudioData // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t EnableScriptCollabByDefaultOnLoad = 0xB0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace StyleBase // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace StyleDerive // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t Priority = 0xB4;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace StyleLink // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace StyleQuery // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace StyleRule // : StyleBase
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t Index = 0x158; // sus:value
        inline constexpr std::uintptr_t Priority = 0x15C;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace StyleSheet // : StyleBase
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace StylingService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x190; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0x98;
        inline constexpr std::uintptr_t Intensity = 0xA0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Spread = 0xA4;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SunRaysEffect // : PostEffect
    {
        inline constexpr std::uintptr_t DataCost = 0x190; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0x98;
        inline constexpr std::uintptr_t Intensity = 0xA0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Spread = 0xA4;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SurfaceAppearance // : Instance
    {
        inline constexpr std::uintptr_t Color = 0x1C0;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t EmissiveStrength = 0x1DC;
        inline constexpr std::uintptr_t EmissiveTint = 0x1CC;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SurfaceSlot = 0x1E4; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SurfaceGui // : SurfaceGuiBase
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x828; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t AbsoluteRotation = 0x910; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0x644; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Active = 0xD4; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x840; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t DataCost = 0x6F0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t IsNotOccluded = 0x665; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t MaxDistance = 0x61C;
        inline constexpr std::uintptr_t PixelsPerStud = 0x620;
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104;
        inline constexpr std::uintptr_t ResetOnSpawn = 0x261;
        inline constexpr std::uintptr_t SerializedOverrides = 0x650; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TabKeyboardNavigation = 0x262;
        inline constexpr std::uintptr_t ToolPunchThroughDistance = 0x62C;
        inline constexpr std::uintptr_t TotalGroupScale = 0x660; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ZOffset = 0x630;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SurfaceGuiBase // : LayerCollector
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x2E0; // unverified
        inline constexpr std::uintptr_t AbsoluteRotation = 0x3C8; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0xFC; // unverified
        inline constexpr std::uintptr_t Active = 0xD4; // unverified
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x2F8; // unverified
        inline constexpr std::uintptr_t DataCost = 0x1A8; // unverified
        inline constexpr std::uintptr_t IsNotOccluded = 0x11D; // unverified
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104; // unverified
        inline constexpr std::uintptr_t ResetOnSpawn = 0x261; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0x108; // unverified
        inline constexpr std::uintptr_t TabKeyboardNavigation = 0x262; // unverified
        inline constexpr std::uintptr_t TotalGroupScale = 0x118; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace SurfaceLight // : Light
    {
        inline constexpr std::uintptr_t Angle = 0xC0;
        inline constexpr std::uintptr_t Brightness = 0xB4;
        inline constexpr std::uintptr_t Color = 0xA8;
        inline constexpr std::uintptr_t DataCost = 0x190;
        inline constexpr std::uintptr_t Enabled = 0xB8;
        inline constexpr std::uintptr_t Range = 0xC8;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF0;
        inline constexpr std::uintptr_t Shadows = 0xB9;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SurfaceSelection // : PartAdornment
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t Visible = 0x70; // sus:anchor-zone
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SwimController // : ControllerBase
    {
        inline constexpr std::uintptr_t AccelerationTime = 0xC8;
        inline constexpr std::uintptr_t BalanceRigidityEnabled = 0xA5;
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t MoveSpeedFactor = 0xA0;
        inline constexpr std::uintptr_t PitchMaxTorque = 0xCC;
        inline constexpr std::uintptr_t PitchSpeedFactor = 0xD0;
        inline constexpr std::uintptr_t RollSpeedFactor = 0xD8;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace SystemThemeService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace TaskScheduler // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Team // : Instance
    {
        inline constexpr std::uintptr_t AutoAssignable = 0xA4;
        inline constexpr std::uintptr_t AutoColorCharacters = 0xA5;
        inline constexpr std::uintptr_t ChildOrder = 0x98;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Score = 0x9C;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TeamColor = 0xA0;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TeamCreateData // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Teams // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TelemetryService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TeleportAsyncResult // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace TeleportOptions // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ForcePublicServer = 0x118;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ShouldReserveServer = 0x119;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TeleportService // : Instance
    {
        inline constexpr std::uintptr_t CustomizedTeleportUI = 0x60; // sus:value
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TemporaryCageMeshProvider // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Terrain // : BasePart
    {
        inline constexpr std::uintptr_t Anchored = 0x336;
        inline constexpr std::uintptr_t AudioCanCollide = 0x11F;
        inline constexpr std::uintptr_t BackParamA = 0xB0;
        inline constexpr std::uintptr_t BackParamB = 0xB4;
        inline constexpr std::uintptr_t BottomParamA = 0xC0;
        inline constexpr std::uintptr_t BottomParamB = 0xC4;
        inline constexpr std::uintptr_t BrickColor = 0xCC;
        inline constexpr std::uintptr_t CanCollide = 0x336;
        inline constexpr std::uintptr_t CanQuery = 0x336;
        inline constexpr std::uintptr_t CanTouch = 0x336;
        inline constexpr std::uintptr_t CastShadow = 0x120;
        inline constexpr std::uintptr_t CenterOfMass = 0xAC;
        inline constexpr std::uintptr_t CollisionGroupId = 0x335; // sus:type-mismatch
        inline constexpr std::uintptr_t Color = 0x11C;
        inline constexpr std::uintptr_t Color3uint8 = 0x11C; // sus:no-type
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:value
        inline constexpr std::uintptr_t Decoration = 0x1F0;
        inline constexpr std::uintptr_t DraggingV1 = 0x336;
        inline constexpr std::uintptr_t Elasticity = 0x3E0;
        inline constexpr std::uintptr_t EnableFluidForces = 0x3ED;
        inline constexpr std::uintptr_t ExpandedTerrainResolved = 0x1F1;
        inline constexpr std::uintptr_t Friction = 0x3DC;
        inline constexpr std::uintptr_t FrontParamA = 0xD0;
        inline constexpr std::uintptr_t FrontParamB = 0xD4;
        inline constexpr std::uintptr_t LeftParamA = 0xE0;
        inline constexpr std::uintptr_t LeftParamB = 0xE4;
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0xF0;
        inline constexpr std::uintptr_t Locked = 0x121;
        inline constexpr std::uintptr_t Massless = 0x122;
        inline constexpr std::uintptr_t NetworkIsSleeping = 0x3EF;
        inline constexpr std::uintptr_t NetworkOwnerV3 = 0x3D0; // sus:no-type
        inline constexpr std::uintptr_t Orientation = 0x2D8;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t PhysicsRepRootRef = 0xF8; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t PivotOffset = 0x288; // sus:value
        inline constexpr std::uintptr_t Position = 0x2C8;
        inline constexpr std::uintptr_t ReceiveAge = 0x360; // sus:type-mismatch
        inline constexpr std::uintptr_t Reflectance = 0xF4;
        inline constexpr std::uintptr_t ResizeIncrement = 0x2E8;
        inline constexpr std::uintptr_t ResizeableFaces = 0x2B0;
        inline constexpr std::uintptr_t RightParamA = 0xF8;
        inline constexpr std::uintptr_t RightParamB = 0xFC;
        inline constexpr std::uintptr_t RootPriority = 0x3EC; // sus:type-mismatch
        inline constexpr std::uintptr_t RotVelocity = 0x26C;
        inline constexpr std::uintptr_t Rotation = 0x2D0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t Size = 0x33C;
        inline constexpr std::uintptr_t SpecificGravity = 0xAC;
        inline constexpr std::uintptr_t TopParamA = 0x108;
        inline constexpr std::uintptr_t TopParamB = 0x10C;
        inline constexpr std::uintptr_t Transparency = 0x118;
        inline constexpr std::uintptr_t Velocity = 0x260;
        inline constexpr std::uintptr_t WaterColor = 0x1C8;
        inline constexpr std::uintptr_t WaterReflectance = 0x1E0;
        inline constexpr std::uintptr_t WaterTransparency = 0x1E4;
        inline constexpr std::uintptr_t WaterWaveSize = 0x1E8;
        inline constexpr std::uintptr_t WaterWaveSpeed = 0x1EC;
        inline constexpr std::uintptr_t brickColor = 0xCC;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t size = 0x33C;
        inline constexpr std::uintptr_t Composite = 0xD0; // pointer to TerrainData struct
    }

    namespace TerrainDetail // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t EmissiveStrength = 0x1CC;
        inline constexpr std::uintptr_t EmissiveTint = 0x1C0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t StudsPerTile = 0x1D8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TerrainRegion // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t ExtentsMax = 0xA0;
        inline constexpr std::uintptr_t ExtentsMin = 0xA6;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TestCase // : Object
    {
        inline constexpr std::uintptr_t TimeoutSec = 0x60; // unverified
    }

    namespace TestCoordinatorService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace TestFailure // : Object
    {
        inline constexpr std::uintptr_t Line = 0x60; // unverified
    }

    namespace TestResult // : Object
    {
        inline constexpr std::uintptr_t Duration = 0xA0; // unverified
        inline constexpr std::uintptr_t FailedChecks = 0xA8; // unverified
        inline constexpr std::uintptr_t PassedChecks = 0xAC; // unverified
    }

    namespace TestRunResult // : Object
    {
        inline constexpr std::uintptr_t Duration = 0x20; // unverified
        inline constexpr std::uintptr_t Failed = 0x28; // unverified
        inline constexpr std::uintptr_t Passed = 0x34; // unverified
        inline constexpr std::uintptr_t Skipped = 0x30; // unverified
        inline constexpr std::uintptr_t Total = 0x38; // unverified
    }

    namespace TestService // : Instance
    {
        inline constexpr std::uintptr_t AutoRuns = 0xF8;
        inline constexpr std::uintptr_t DataCost = 0x1A0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ErrorCount = 0xE8;
        inline constexpr std::uintptr_t ExecuteWithStudioRun = 0xF9;
        inline constexpr std::uintptr_t Is30FpsThrottleEnabled = 0xFC;
        inline constexpr std::uintptr_t IsPhysicsEnvironmentalThrottled = 0xFA;
        inline constexpr std::uintptr_t IsSleepAllowed = 0xFB;
        inline constexpr std::uintptr_t NumberOfPlayers = 0xEC;
        inline constexpr std::uintptr_t SerializedOverrides = 0x100; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SimulateSecondsLag = 0xD8;
        inline constexpr std::uintptr_t TestCount = 0xF0;
        inline constexpr std::uintptr_t ThrottlePhysicsToRealtime = 0xFC;
        inline constexpr std::uintptr_t Timeout = 0xE0;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TestSuite // : Object
    {
        inline constexpr std::uintptr_t TimeoutSec = 0x20; // unverified
    }

    namespace TextBox // : GuiObject
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x280;
        inline constexpr std::uintptr_t AbsoluteRotation = 0x560; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0x294;
        inline constexpr std::uintptr_t Active = 0x340; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AnchorPoint = 0x2F0; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClearTextOnFocus = 0xB58; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x490;
        inline constexpr std::uintptr_t Confidential = 0xB59;
        inline constexpr std::uintptr_t DataCost = 0x340;
        inline constexpr std::uintptr_t DragBeginConnectionCount = 0x308;
        inline constexpr std::uintptr_t DragStoppedConnectionCount = 0x30C;
        inline constexpr std::uintptr_t Draggable = 0x342;
        inline constexpr std::uintptr_t Interactable = 0x343;
        inline constexpr std::uintptr_t IsNotOccluded = 0x2B5;
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ManualFocusRelease = 0xB5B;
        inline constexpr std::uintptr_t MouseEnterConnectionCount = 0x318;
        inline constexpr std::uintptr_t MouseLeaveConnectionCount = 0x31C;
        inline constexpr std::uintptr_t MouseMovedConnectionCount = 0x320;
        inline constexpr std::uintptr_t MouseWheelBackwardConnectionCount = 0x324;
        inline constexpr std::uintptr_t MouseWheelForwardConnectionCount = 0x328;
        inline constexpr std::uintptr_t OverlayNativeInput = 0xB5D;
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104;
        inline constexpr std::uintptr_t Rotation = 0x32C;
        inline constexpr std::uintptr_t Selectable = 0x344; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SelectionOrder = 0x330; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SelectionStart = 0xAA0;
        inline constexpr std::uintptr_t SerializedOverrides = 0x2A0;
        inline constexpr std::uintptr_t ShowNativeInput = 0xB62; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t TextEditable = 0xB63; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t TextScaled = 0xB65; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t TextSize = 0xC8; // sus:type-mismatch
        inline constexpr std::uintptr_t TextStrokeColor3 = 0xB18; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t TextStrokeTransparency = 0xB44; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t TextTransparency = 0xB48; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t TotalGroupScale = 0x2B0;
        inline constexpr std::uintptr_t Transparency = 0x2FC; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Visible = 0x345; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ZIndex = 0x33C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TextBoxService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TextButton // : GuiButton
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x280;
        inline constexpr std::uintptr_t AbsoluteRotation = 0x560; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0x294;
        inline constexpr std::uintptr_t Active = 0x340; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AnchorPoint = 0x2F0; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AutoButtonColor = 0x29C;
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x490;
        inline constexpr std::uintptr_t Confidential = 0x344;
        inline constexpr std::uintptr_t DataCost = 0x340;
        inline constexpr std::uintptr_t DragBeginConnectionCount = 0x308;
        inline constexpr std::uintptr_t DragStoppedConnectionCount = 0x30C;
        inline constexpr std::uintptr_t Draggable = 0x342;
        inline constexpr std::uintptr_t Interactable = 0x343;
        inline constexpr std::uintptr_t IsNotOccluded = 0x2B5;
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t MouseButton1ClickConnectionCount = 0x280;
        inline constexpr std::uintptr_t MouseButton1DownConnectionCount = 0x284;
        inline constexpr std::uintptr_t MouseButton1UpConnectionCount = 0x288;
        inline constexpr std::uintptr_t MouseButton2DownConnectionCount = 0x290;
        inline constexpr std::uintptr_t MouseEnterConnectionCount = 0x318;
        inline constexpr std::uintptr_t MouseLeaveConnectionCount = 0x31C;
        inline constexpr std::uintptr_t MouseMovedConnectionCount = 0x320;
        inline constexpr std::uintptr_t MouseWheelBackwardConnectionCount = 0x324;
        inline constexpr std::uintptr_t MouseWheelForwardConnectionCount = 0x328;
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104;
        inline constexpr std::uintptr_t Rotation = 0x32C;
        inline constexpr std::uintptr_t Selectable = 0x344; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SelectionOrder = 0x330; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SerializedOverrides = 0x2A0;
        inline constexpr std::uintptr_t TextStrokeTransparency = 0xD90;
        inline constexpr std::uintptr_t TextTransparency = 0xD94; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t TextWrap = 0xDA8; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t TextWrapped = 0xDA8; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t TotalGroupScale = 0x2B0;
        inline constexpr std::uintptr_t Transparency = 0x2FC; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Visible = 0x345; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ZIndex = 0x33C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TextChannel // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TextChannelWindow // : GuiObject
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x280;
        inline constexpr std::uintptr_t AbsoluteRotation = 0x560; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0x294;
        inline constexpr std::uintptr_t Active = 0x340; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AnchorPoint = 0x2F0; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x490;
        inline constexpr std::uintptr_t DataCost = 0x340;
        inline constexpr std::uintptr_t DragBeginConnectionCount = 0x308;
        inline constexpr std::uintptr_t DragStoppedConnectionCount = 0x30C;
        inline constexpr std::uintptr_t Draggable = 0x342;
        inline constexpr std::uintptr_t Interactable = 0x343;
        inline constexpr std::uintptr_t IsNotOccluded = 0x2B5;
        inline constexpr std::uintptr_t IsRendering = 0x268;
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t MouseEnterConnectionCount = 0x318;
        inline constexpr std::uintptr_t MouseLeaveConnectionCount = 0x31C;
        inline constexpr std::uintptr_t MouseMovedConnectionCount = 0x320;
        inline constexpr std::uintptr_t MouseWheelBackwardConnectionCount = 0x324;
        inline constexpr std::uintptr_t MouseWheelForwardConnectionCount = 0x328;
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104;
        inline constexpr std::uintptr_t Rotation = 0x32C;
        inline constexpr std::uintptr_t Selectable = 0x344; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SelectionOrder = 0x330; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SerializedOverrides = 0x2A0;
        inline constexpr std::uintptr_t ShowAvatars = 0x679;
        inline constexpr std::uintptr_t TotalGroupScale = 0x2B0;
        inline constexpr std::uintptr_t Transparency = 0x2FC; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t UseDefaultFont = 0x67A;
        inline constexpr std::uintptr_t Visible = 0x345; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ZIndex = 0x33C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TextChatCommand // : Instance
    {
        inline constexpr std::uintptr_t AutocompleteVisible = 0xDC;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t DeliverMessage = 0xDD;
        inline constexpr std::uintptr_t Enabled = 0xDE;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TextChatConfigurations // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace TextChatMessage // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ForModeration = 0x2B4; // unverified
        inline constexpr std::uintptr_t IsHiddenMessage = 0x2B5; // unverified
        inline constexpr std::uintptr_t IsHistorical = 0x2B6; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Verified = 0x2B7; // unverified
        inline constexpr std::uintptr_t WasRewritten = 0x2B8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace TextChatMessageProperties // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TextChatService // : Instance
    {
        inline constexpr std::uintptr_t ChatTranslationEnabled = 0x1E8;
        inline constexpr std::uintptr_t ChatTranslationFTUXShown = 0x1E9;
        inline constexpr std::uintptr_t ChatTranslationToggleEnabled = 0x1EA;
        inline constexpr std::uintptr_t CreateDefaultCommands = 0x1EB;
        inline constexpr std::uintptr_t CreateDefaultTextChannels = 0x1EC;
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t HasSeenDeprecationDialog = 0x1ED;
        inline constexpr std::uintptr_t IsLegacyChatDisabled = 0x1EE;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TextDocument // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace TextFilterResult // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace TextFilterTranslatedResult // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace TextGenerator // : Instance
    {
        inline constexpr std::uintptr_t CanSend = 0xE0; // sus:value
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Seed = 0xB8;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Temperature = 0xBC;
        inline constexpr std::uintptr_t TopP = 0xC0;
        inline constexpr std::uintptr_t UserId = 0xD8;
        inline constexpr std::uintptr_t UserIdReplicated = 0xD8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TextLabel // : GuiLabel
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x280;
        inline constexpr std::uintptr_t AbsoluteRotation = 0x560; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0x294;
        inline constexpr std::uintptr_t Active = 0x340; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AnchorPoint = 0x2F0; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x490;
        inline constexpr std::uintptr_t Confidential = 0xB24;
        inline constexpr std::uintptr_t DataCost = 0x340;
        inline constexpr std::uintptr_t DragBeginConnectionCount = 0x308;
        inline constexpr std::uintptr_t DragStoppedConnectionCount = 0x30C;
        inline constexpr std::uintptr_t Draggable = 0x342;
        inline constexpr std::uintptr_t Interactable = 0x343;
        inline constexpr std::uintptr_t IsNotOccluded = 0x2B5;
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t MouseEnterConnectionCount = 0x318;
        inline constexpr std::uintptr_t MouseLeaveConnectionCount = 0x31C;
        inline constexpr std::uintptr_t MouseMovedConnectionCount = 0x320;
        inline constexpr std::uintptr_t MouseWheelBackwardConnectionCount = 0x324;
        inline constexpr std::uintptr_t MouseWheelForwardConnectionCount = 0x328;
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104;
        inline constexpr std::uintptr_t Rotation = 0x32C;
        inline constexpr std::uintptr_t Selectable = 0x344; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SelectionOrder = 0x330; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SerializedOverrides = 0x2A0;
        inline constexpr std::uintptr_t TotalGroupScale = 0x2B0;
        inline constexpr std::uintptr_t Transparency = 0x2FC; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Visible = 0x345; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ZIndex = 0x33C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TextService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TextSource // : Instance
    {
        inline constexpr std::uintptr_t CanSend = 0xE0;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t UserId = 0xD8;
        inline constexpr std::uintptr_t UserIdReplicated = 0xD8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Texture // : Decal
    {
        inline constexpr std::uintptr_t AutoLocalize = 0x280;
        inline constexpr std::uintptr_t Color3 = 0x238;
        inline constexpr std::uintptr_t DataCost = 0x1B0;
        inline constexpr std::uintptr_t EmissiveStrength = 0x260;
        inline constexpr std::uintptr_t EmissiveTint = 0x244;
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0x264;
        inline constexpr std::uintptr_t OffsetStudsU = 0x2D8;
        inline constexpr std::uintptr_t OffsetStudsV = 0x2DC;
        inline constexpr std::uintptr_t Rotation = 0x26C;
        inline constexpr std::uintptr_t SerializedOverrides = 0x320;
        inline constexpr std::uintptr_t Shiny = 0x270;
        inline constexpr std::uintptr_t Specular = 0x274;
        inline constexpr std::uintptr_t StudsPerTileU = 0x2E0;
        inline constexpr std::uintptr_t StudsPerTileV = 0x2E4;
        inline constexpr std::uintptr_t Transparency = 0x278;
        inline constexpr std::uintptr_t UVOffset = 0x250;
        inline constexpr std::uintptr_t UVScale = 0x258;
        inline constexpr std::uintptr_t ZIndex = 0x27C;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ThirdPartyUserService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t HasActiveUser = 0x8;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TimerService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Tool // : BackpackItem
    {
        inline constexpr std::uintptr_t CanBeDropped = 0x4B0;
        inline constexpr std::uintptr_t DataCost = 0x548; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0x4B1;
        inline constexpr std::uintptr_t GripForward = 0x488;
        inline constexpr std::uintptr_t GripPos = 0x4A4;
        inline constexpr std::uintptr_t ManualActivationOnly = 0x4B2;
        inline constexpr std::uintptr_t ModelMeshSize = 0x130;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t RequiresHandle = 0x4B3;
        inline constexpr std::uintptr_t Scale = 0x144;
        inline constexpr std::uintptr_t ScaleFactor = 0x144;
        inline constexpr std::uintptr_t SerializedOverrides = 0x4A8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Torque // : Constraint
    {
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Enabled = 0xA1;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t Torque = 0x158;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TorsionSpringConstraint // : Constraint
    {
        inline constexpr std::uintptr_t Coils = 0x158;
        inline constexpr std::uintptr_t Damping = 0xA4; // sus:value
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Enabled = 0xA1;
        inline constexpr std::uintptr_t MaxAngle = 0xA8; // sus:value
        inline constexpr std::uintptr_t Radius = 0xB0; // sus:value
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TotalCountTimeIntervalItem // : StatsItem
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t DisplayName = 0x1D0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TouchInputService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TouchTransmitter // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TraceRouteService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TracerService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace TrackerLodController // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TrackerStreamAnimation // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Trail // : Instance
    {
        inline constexpr std::uintptr_t Brightness = 0x1A8;
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0x1CC;
        inline constexpr std::uintptr_t FaceCamera = 0x1CD;
        inline constexpr std::uintptr_t Lifetime = 0x1AC;
        inline constexpr std::uintptr_t LightEmission = 0x1B0;
        inline constexpr std::uintptr_t LightInfluence = 0x1B4;
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0x1B8;
        inline constexpr std::uintptr_t MaxLength = 0x1BC;
        inline constexpr std::uintptr_t MinLength = 0x1C0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TextureLength = 0x1C4;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Translator // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace TremoloSoundEffect // : SoundEffect
    {
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Depth = 0xE0;
        inline constexpr std::uintptr_t Duty = 0xE4;
        inline constexpr std::uintptr_t Enabled = 0xA4;
        inline constexpr std::uintptr_t Frequency = 0xE8;
        inline constexpr std::uintptr_t Priority = 0xA0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TriangleMeshPart // : BasePart
    {
        inline constexpr std::uintptr_t Anchored = 0x336; // unverified
        inline constexpr std::uintptr_t AudioCanCollide = 0x11F; // unverified
        inline constexpr std::uintptr_t BackParamA = 0xB0; // unverified
        inline constexpr std::uintptr_t BackParamB = 0xB4; // unverified
        inline constexpr std::uintptr_t BottomParamA = 0xC0; // unverified
        inline constexpr std::uintptr_t BottomParamB = 0xC4; // unverified
        inline constexpr std::uintptr_t BrickColor = 0x11C; // unverified
        inline constexpr std::uintptr_t CanCollide = 0x336; // unverified
        inline constexpr std::uintptr_t CanQuery = 0x336; // unverified
        inline constexpr std::uintptr_t CanTouch = 0x336; // unverified
        inline constexpr std::uintptr_t CastShadow = 0x120; // unverified
        inline constexpr std::uintptr_t CenterOfMass = 0xAC; // unverified
        inline constexpr std::uintptr_t CollisionGroupId = 0x335; // sus:type-mismatch
        inline constexpr std::uintptr_t CollisionPrecision = 0x1D8; // sus:type-mismatch
        inline constexpr std::uintptr_t Color = 0x11C; // unverified
        inline constexpr std::uintptr_t Color3uint8 = 0x11C; // unverified
        inline constexpr std::uintptr_t DataCost = 0x198; // unverified
        inline constexpr std::uintptr_t DraggingV1 = 0x336; // unverified
        inline constexpr std::uintptr_t Elasticity = 0x3E0; // unverified
        inline constexpr std::uintptr_t EnableFluidForces = 0x3ED; // unverified
        inline constexpr std::uintptr_t Friction = 0x3DC; // unverified
        inline constexpr std::uintptr_t FrontParamA = 0xD0; // unverified
        inline constexpr std::uintptr_t FrontParamB = 0xD4; // unverified
        inline constexpr std::uintptr_t InertiaMigrated = 0x240; // unverified
        inline constexpr std::uintptr_t LeftParamA = 0xE0; // unverified
        inline constexpr std::uintptr_t LeftParamB = 0xE4; // unverified
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0xF0; // unverified
        inline constexpr std::uintptr_t Locked = 0x121; // unverified
        inline constexpr std::uintptr_t Massless = 0x122; // unverified
        inline constexpr std::uintptr_t MeshSize = 0xF8; // unverified
        inline constexpr std::uintptr_t NetworkIsSleeping = 0x3EF; // unverified
        inline constexpr std::uintptr_t NetworkOwnerV3 = 0x3D0; // unverified
        inline constexpr std::uintptr_t Orientation = 0x2D8; // unverified
        inline constexpr std::uintptr_t Origin = 0x270; // unverified
        inline constexpr std::uintptr_t PCDRequestId = 0x238; // unverified
        inline constexpr std::uintptr_t PhysicsRepRootRef = 0xF8; // unverified
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // unverified
        inline constexpr std::uintptr_t PivotOffset = 0x288; // unverified
        inline constexpr std::uintptr_t Position = 0x2C8; // unverified
        inline constexpr std::uintptr_t ReceiveAge = 0x360; // sus:type-mismatch
        inline constexpr std::uintptr_t Reflectance = 0xF4; // unverified
        inline constexpr std::uintptr_t ResizeIncrement = 0x2E8; // unverified
        inline constexpr std::uintptr_t ResizeableFaces = 0x2B0; // unverified
        inline constexpr std::uintptr_t RightParamA = 0xF8; // unverified
        inline constexpr std::uintptr_t RightParamB = 0xFC; // unverified
        inline constexpr std::uintptr_t RootPriority = 0x3EC; // sus:type-mismatch
        inline constexpr std::uintptr_t RotVelocity = 0x26C; // unverified
        inline constexpr std::uintptr_t Rotation = 0x2D0; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // unverified
        inline constexpr std::uintptr_t Size = 0x33C; // unverified
        inline constexpr std::uintptr_t SpecificGravity = 0xAC; // unverified
        inline constexpr std::uintptr_t TopParamA = 0x108; // unverified
        inline constexpr std::uintptr_t TopParamB = 0x10C; // unverified
        inline constexpr std::uintptr_t Transparency = 0x118; // unverified
        inline constexpr std::uintptr_t UnscaledCofm = 0x214; // unverified
        inline constexpr std::uintptr_t UnscaledVolInertiaDiags = 0x220; // unverified
        inline constexpr std::uintptr_t UnscaledVolInertiaOffDiags = 0x22C; // unverified
        inline constexpr std::uintptr_t UnscaledVolume = 0x23C; // unverified
        inline constexpr std::uintptr_t Velocity = 0x260; // unverified
        inline constexpr std::uintptr_t brickColor = 0x11C; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
        inline constexpr std::uintptr_t size = 0x33C; // unverified
        inline constexpr std::uintptr_t Composite = 0xD0; // pointer to TriangleMeshPartData struct
    }

    namespace TrussPart // : BasePart
    {
        inline constexpr std::uintptr_t Anchored = 0x326;
        inline constexpr std::uintptr_t AudioCanCollide = 0x11F;
        inline constexpr std::uintptr_t BackParamA = 0xB0;
        inline constexpr std::uintptr_t BackParamB = 0xB4;
        inline constexpr std::uintptr_t BottomParamA = 0xC0;
        inline constexpr std::uintptr_t BottomParamB = 0xC4;
        inline constexpr std::uintptr_t BrickColor = 0xCC;
        inline constexpr std::uintptr_t CanCollide = 0x326;
        inline constexpr std::uintptr_t CanQuery = 0x326;
        inline constexpr std::uintptr_t CanTouch = 0x326;
        inline constexpr std::uintptr_t CastShadow = 0x120;
        inline constexpr std::uintptr_t CenterOfMass = 0xAC;
        inline constexpr std::uintptr_t CollisionGroupId = 0x335; // sus:type-mismatch
        inline constexpr std::uintptr_t Color = 0x11C;
        inline constexpr std::uintptr_t Color3uint8 = 0x11C; // sus:no-type
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:value
        inline constexpr std::uintptr_t DraggingV1 = 0x326;
        inline constexpr std::uintptr_t Elasticity = 0x3E0;
        inline constexpr std::uintptr_t EnableFluidForces = 0x3ED;
        inline constexpr std::uintptr_t Friction = 0x3DC;
        inline constexpr std::uintptr_t FrontParamA = 0xD0;
        inline constexpr std::uintptr_t FrontParamB = 0xD4;
        inline constexpr std::uintptr_t LeftParamA = 0xE0;
        inline constexpr std::uintptr_t LeftParamB = 0xE4;
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0xF0;
        inline constexpr std::uintptr_t Locked = 0x121;
        inline constexpr std::uintptr_t Massless = 0x122;
        inline constexpr std::uintptr_t NetworkIsSleeping = 0x3EF;
        inline constexpr std::uintptr_t NetworkOwnerV3 = 0x3D0; // sus:no-type
        inline constexpr std::uintptr_t Orientation = 0x2D8;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t PhysicsRepRootRef = 0xF8; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t PivotOffset = 0x288; // sus:value
        inline constexpr std::uintptr_t Position = 0x2C8;
        inline constexpr std::uintptr_t ReceiveAge = 0x360; // sus:type-mismatch
        inline constexpr std::uintptr_t Reflectance = 0xF4;
        inline constexpr std::uintptr_t ResizeIncrement = 0x2E8;
        inline constexpr std::uintptr_t ResizeableFaces = 0x260;
        inline constexpr std::uintptr_t RightParamA = 0xF8;
        inline constexpr std::uintptr_t RightParamB = 0xFC;
        inline constexpr std::uintptr_t RootPriority = 0x3EC; // sus:type-mismatch
        inline constexpr std::uintptr_t RotVelocity = 0x26C;
        inline constexpr std::uintptr_t Rotation = 0x2D0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // sus:value
        inline constexpr std::uintptr_t Size = 0x33C;
        inline constexpr std::uintptr_t SpecificGravity = 0xAC;
        inline constexpr std::uintptr_t TopParamA = 0x108;
        inline constexpr std::uintptr_t TopParamB = 0x10C;
        inline constexpr std::uintptr_t Transparency = 0x118;
        inline constexpr std::uintptr_t Velocity = 0x260;
        inline constexpr std::uintptr_t brickColor = 0xCC;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t size = 0x33C;
        inline constexpr std::uintptr_t Composite = 0xD0; // pointer to TrussPartData struct
    }

    namespace Tween // : TweenBase
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace TweenBase // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace TweenService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace UGCAvatarService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace UGCValidationService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace UIAspectRatioConstraint // : UIConstraint
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace UIBase // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace UIBlur // : UIComponent
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace UIComponent // : UIBase
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace UIConstraint // : UIComponent
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace UICorner // : UIComponent
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace UIDragDetector // : UIComponent
    {
        inline constexpr std::uintptr_t DataCost = 0x1A0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t DragAxis = 0x194; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t DragRotation = 0x1A0;
        inline constexpr std::uintptr_t Enabled = 0x1C0;
        inline constexpr std::uintptr_t MaxDragAngle = 0x1AC;
        inline constexpr std::uintptr_t MinDragAngle = 0x1B0;
        inline constexpr std::uintptr_t Selectable = 0x1C1;
        inline constexpr std::uintptr_t SelectionModeRotateSpeed = 0x1B8;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace UIDragDetectorService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace UIFlexItem // : UIComponent
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace UIGradient // : UIComponent
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t Enabled = 0x140; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Offset = 0x128; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Rotation = 0x130; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Scale = 0x134; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace UIGridLayout // : UIGridStyleLayout
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace UIGridStyleLayout // : UILayout
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace UILayout // : UIComponent
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace UIListLayout // : UIGridStyleLayout
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace UIPadding // : UIComponent
    {
        inline constexpr std::uintptr_t DataCost = 0x1A0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t PaddingBottom = 0xB0; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t PaddingLeft = 0xB8; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t PaddingRight = 0xC0; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t PaddingTop = 0xC8;
        inline constexpr std::uintptr_t SerializedOverrides = 0x100; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace UIPageLayout // : UIGridStyleLayout
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t TouchInputEnabled = 0x28;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace UIScale // : UIComponent
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace UIShadow // : UIComponent
    {
        inline constexpr std::uintptr_t BlurRadius = 0xDC; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Color = 0xD0; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t Enabled = 0xF0; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Offset = 0xC8;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t Spread = 0xC8;
        inline constexpr std::uintptr_t Transparency = 0xE8; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ZIndex = 0xEC; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace UISizeConstraint // : UIConstraint
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace UIStroke // : UIComponent
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t Transparency = 0xE0;
        inline constexpr std::uintptr_t ZIndex = 0xE4; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace UITableLayout // : UIGridStyleLayout
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t FillEmptySpaceColumns = 0x74;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace UITextSizeConstraint // : UIConstraint
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace UnionOperation // : PartOperation
    {
        inline constexpr std::uintptr_t Anchored = 0x336;
        inline constexpr std::uintptr_t AudioCanCollide = 0x11F;
        inline constexpr std::uintptr_t BackParamA = 0xB0;
        inline constexpr std::uintptr_t BackParamB = 0xB4;
        inline constexpr std::uintptr_t BottomParamA = 0xC0;
        inline constexpr std::uintptr_t BottomParamB = 0xC4;
        inline constexpr std::uintptr_t BrickColor = 0xCC;
        inline constexpr std::uintptr_t CanCollide = 0x336;
        inline constexpr std::uintptr_t CanQuery = 0x336;
        inline constexpr std::uintptr_t CanTouch = 0x336;
        inline constexpr std::uintptr_t CastShadow = 0x120;
        inline constexpr std::uintptr_t CenterOfMass = 0xAC;
        inline constexpr std::uintptr_t CollisionGroupId = 0x335; // sus:type-mismatch
        inline constexpr std::uintptr_t CollisionPrecision = 0x1D8; // sus:type-mismatch
        inline constexpr std::uintptr_t Color = 0x11C;
        inline constexpr std::uintptr_t Color3uint8 = 0x11C; // sus:no-type
        inline constexpr std::uintptr_t ComponentIndex = 0x3A8; // sus:value
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:value
        inline constexpr std::uintptr_t DraggingV1 = 0x336;
        inline constexpr std::uintptr_t Elasticity = 0x3E0;
        inline constexpr std::uintptr_t EnableFluidForces = 0x3ED;
        inline constexpr std::uintptr_t Friction = 0x3DC;
        inline constexpr std::uintptr_t FrontParamA = 0xD0;
        inline constexpr std::uintptr_t FrontParamB = 0xD4;
        inline constexpr std::uintptr_t InertiaMigrated = 0x240;
        inline constexpr std::uintptr_t InitialSize = 0x208;
        inline constexpr std::uintptr_t LeftParamA = 0xE0;
        inline constexpr std::uintptr_t LeftParamB = 0xE4;
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0xF0;
        inline constexpr std::uintptr_t Locked = 0x121;
        inline constexpr std::uintptr_t ManifoldMesh_DEPRECATED = 0x188; // sus:value
        inline constexpr std::uintptr_t Massless = 0x122;
        inline constexpr std::uintptr_t MeshSize = 0xF8;
        inline constexpr std::uintptr_t NetworkIsSleeping = 0x3EF;
        inline constexpr std::uintptr_t NetworkOwnerV3 = 0x3D0; // sus:no-type
        inline constexpr std::uintptr_t OffCentered = 0x3BC;
        inline constexpr std::uintptr_t Orientation = 0x2D8;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t PCDRequestId = 0x238;
        inline constexpr std::uintptr_t PhysicsRepRootRef = 0xF8; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t PivotOffset = 0x288; // sus:value
        inline constexpr std::uintptr_t Position = 0x2C8;
        inline constexpr std::uintptr_t ReceiveAge = 0x360; // sus:type-mismatch
        inline constexpr std::uintptr_t Reflectance = 0xF4;
        inline constexpr std::uintptr_t ResizeIncrement = 0x2E8;
        inline constexpr std::uintptr_t ResizeableFaces = 0x2B0;
        inline constexpr std::uintptr_t RightParamA = 0xF8;
        inline constexpr std::uintptr_t RightParamB = 0xFC;
        inline constexpr std::uintptr_t RootPriority = 0x3EC; // sus:type-mismatch
        inline constexpr std::uintptr_t RotVelocity = 0x26C;
        inline constexpr std::uintptr_t Rotation = 0x2D0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t Size = 0x33C;
        inline constexpr std::uintptr_t SmoothingAngle = 0x3B4;
        inline constexpr std::uintptr_t SpecificGravity = 0xAC;
        inline constexpr std::uintptr_t TopParamA = 0x108;
        inline constexpr std::uintptr_t TopParamB = 0x10C;
        inline constexpr std::uintptr_t Transparency = 0x118;
        inline constexpr std::uintptr_t TriangleCount = 0x3B8;
        inline constexpr std::uintptr_t UnscaledCofm = 0x214;
        inline constexpr std::uintptr_t UnscaledVolInertiaDiags = 0x220;
        inline constexpr std::uintptr_t UnscaledVolInertiaOffDiags = 0x22C;
        inline constexpr std::uintptr_t UnscaledVolume = 0x23C;
        inline constexpr std::uintptr_t UsePartColor = 0x3BD;
        inline constexpr std::uintptr_t Velocity = 0x260;
        inline constexpr std::uintptr_t brickColor = 0xCC;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t size = 0x33C;
        inline constexpr std::uintptr_t Composite = 0xD0; // pointer to UnionOperationData struct
    }

    namespace UniversalConstraint // : Constraint
    {
        inline constexpr std::uintptr_t DataCost = 0x240; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0xA1;
        inline constexpr std::uintptr_t LimitsEnabled = 0x164;
        inline constexpr std::uintptr_t MaxAngle = 0x158;
        inline constexpr std::uintptr_t Radius = 0x15C;
        inline constexpr std::uintptr_t Restitution = 0x160;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace UnreliableRemoteEvent // : BaseRemoteEvent
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace UnvalidatedAssetService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace UserGameSettings // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace UserInputService // : Instance
    {
        inline constexpr std::uintptr_t BottomBarSize = 0xB0;
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t LegacyInputEventsEnabled = 0xD8;
        inline constexpr std::uintptr_t ModalEnabled = 0x172;
        inline constexpr std::uintptr_t MouseDeltaSensitivity = 0x1C2; // sus:type-mismatch
        inline constexpr std::uintptr_t MouseIconEnabled = 0x172;
        inline constexpr std::uintptr_t NavBarSize = 0xB8;
        inline constexpr std::uintptr_t OnScreenKeyboardAnimationDuration = 0x1C2; // sus:type-mismatch
        inline constexpr std::uintptr_t OnScreenKeyboardPosition = 0x1C2;
        inline constexpr std::uintptr_t OnScreenKeyboardSize = 0x1C2;
        inline constexpr std::uintptr_t OnScreenKeyboardVisible = 0x172;
        inline constexpr std::uintptr_t RightBarSize = 0xC0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t StatusBarSize = 0xC8;
        inline constexpr std::uintptr_t TouchScreenEnabled = 0xDB;
        inline constexpr std::uintptr_t UserHeadCFrame = 0x1C2; // sus:value
        inline constexpr std::uintptr_t VREnabled = 0x172;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace UserService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace UserSettings // : GenericSettings
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace UserStorageService // : LocalStorageService
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace VRService // : Instance
    {
        inline constexpr std::uintptr_t AvatarGestures = 0x11C;
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t DidPointerHit = 0x11D;
        inline constexpr std::uintptr_t FadeOutViewOnCollision = 0x11E;
        inline constexpr std::uintptr_t LaserDistance = 0x1C2; // sus:type-mismatch
        inline constexpr std::uintptr_t QuestASWState = 0x11F;
        inline constexpr std::uintptr_t QuestDisplayRefreshRate = 0x114;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t VRDeviceAvailable = 0x120;
        inline constexpr std::uintptr_t VREnabled = 0x121;
        inline constexpr std::uintptr_t VRSessionActive = 0x122;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ValueBase // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace ValueCurve // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Vector3Curve // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Vector3Value // : ValueBase
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t Value = 0xA0;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace VectorForce // : Constraint
    {
        inline constexpr std::uintptr_t ApplyAtCenterOfMass = 0x168;
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t Enabled = 0xA1;
        inline constexpr std::uintptr_t Force = 0x158;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace VehicleController // : Controller
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace VehicleSeat // : BasePart
    {
        inline constexpr std::uintptr_t Anchored = 0x336;
        inline constexpr std::uintptr_t AudioCanCollide = 0x11F;
        inline constexpr std::uintptr_t BackParamA = 0xB0;
        inline constexpr std::uintptr_t BackParamB = 0xB4;
        inline constexpr std::uintptr_t BottomParamA = 0xC0;
        inline constexpr std::uintptr_t BottomParamB = 0xC4;
        inline constexpr std::uintptr_t BrickColor = 0xCC;
        inline constexpr std::uintptr_t CanCollide = 0x336;
        inline constexpr std::uintptr_t CanQuery = 0x336;
        inline constexpr std::uintptr_t CanTouch = 0x336;
        inline constexpr std::uintptr_t CastShadow = 0x120;
        inline constexpr std::uintptr_t CenterOfMass = 0xAC;
        inline constexpr std::uintptr_t CollisionGroupId = 0x335; // sus:type-mismatch
        inline constexpr std::uintptr_t Color = 0x11C;
        inline constexpr std::uintptr_t Color3uint8 = 0x11C; // sus:no-type
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:value
        inline constexpr std::uintptr_t DraggingV1 = 0x336;
        inline constexpr std::uintptr_t Elasticity = 0x3E0;
        inline constexpr std::uintptr_t EnableFluidForces = 0x3ED;
        inline constexpr std::uintptr_t Friction = 0x3DC;
        inline constexpr std::uintptr_t FrontParamA = 0xD0;
        inline constexpr std::uintptr_t FrontParamB = 0xD4;
        inline constexpr std::uintptr_t LeftParamA = 0xE0;
        inline constexpr std::uintptr_t LeftParamB = 0xE4;
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0xF0;
        inline constexpr std::uintptr_t Locked = 0x121;
        inline constexpr std::uintptr_t Massless = 0x122;
        inline constexpr std::uintptr_t MaxSpeed = 0xB0;
        inline constexpr std::uintptr_t NetworkIsSleeping = 0x3EF;
        inline constexpr std::uintptr_t NetworkOwnerV3 = 0x3D0; // sus:no-type
        inline constexpr std::uintptr_t Orientation = 0x288;
        inline constexpr std::uintptr_t Origin = 0x270;
        inline constexpr std::uintptr_t PhysicsRepRootRef = 0xF8; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t PivotOffset = 0x288; // sus:value
        inline constexpr std::uintptr_t Position = 0x2C8;
        inline constexpr std::uintptr_t ReceiveAge = 0x360; // sus:type-mismatch
        inline constexpr std::uintptr_t Reflectance = 0xF4;
        inline constexpr std::uintptr_t ResizeIncrement = 0x2E8;
        inline constexpr std::uintptr_t ResizeableFaces = 0x2B0; // sus:value
        inline constexpr std::uintptr_t RightParamA = 0xF8;
        inline constexpr std::uintptr_t RightParamB = 0xFC;
        inline constexpr std::uintptr_t RootPriority = 0x3EC; // sus:type-mismatch
        inline constexpr std::uintptr_t RotVelocity = 0x26C;
        inline constexpr std::uintptr_t Rotation = 0x2D0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t Size = 0x33C;
        inline constexpr std::uintptr_t SpecificGravity = 0xAC;
        inline constexpr std::uintptr_t SteerFloat = 0x214;
        inline constexpr std::uintptr_t ThrottleFloat = 0xB8;
        inline constexpr std::uintptr_t TopParamA = 0x108;
        inline constexpr std::uintptr_t TopParamB = 0x10C;
        inline constexpr std::uintptr_t Transparency = 0x118;
        inline constexpr std::uintptr_t TurnSpeed = 0xC0;
        inline constexpr std::uintptr_t Velocity = 0x260;
        inline constexpr std::uintptr_t brickColor = 0xCC;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t size = 0x33C;
        inline constexpr std::uintptr_t Composite = 0xD0; // pointer to VehicleSeatData struct
    }

    namespace VelocityMotor // : JointInstance
    {
        inline constexpr std::uintptr_t Active = 0x260; // sus:type-mismatch
        inline constexpr std::uintptr_t CurrentAngle = 0x2A0;
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t DesiredAngle = 0x2B8;
        inline constexpr std::uintptr_t Enabled = 0xA0;
        inline constexpr std::uintptr_t MaxVelocity = 0x2B4;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace VersionControlService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x1F0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ScriptCollabEnabled = 0x100; // unverified
        inline constexpr std::uintptr_t ScriptCollabVersionHistoryEnabled = 0x101; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0x150; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace VideoCapture // : Capture
    {
        inline constexpr std::uintptr_t SourcePlaceId = 0xB0; // unverified
        inline constexpr std::uintptr_t SourceUniverseId = 0xA8; // unverified
    }

    namespace VideoCaptureService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t Composite = 0xD0; // pointer to VideoCaptureServiceData struct
    }

    namespace VideoDeviceInput // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace VideoDisplay // : GuiObject
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x280;
        inline constexpr std::uintptr_t AbsoluteRotation = 0x560; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0x294;
        inline constexpr std::uintptr_t Active = 0x340; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AnchorPoint = 0x2F0; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x490;
        inline constexpr std::uintptr_t DataCost = 0x340;
        inline constexpr std::uintptr_t DragBeginConnectionCount = 0x308;
        inline constexpr std::uintptr_t DragStoppedConnectionCount = 0x30C;
        inline constexpr std::uintptr_t Draggable = 0x342;
        inline constexpr std::uintptr_t Interactable = 0x343;
        inline constexpr std::uintptr_t IsNotOccluded = 0x2B5;
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t MouseEnterConnectionCount = 0x318;
        inline constexpr std::uintptr_t MouseLeaveConnectionCount = 0x31C;
        inline constexpr std::uintptr_t MouseMovedConnectionCount = 0x320;
        inline constexpr std::uintptr_t MouseWheelBackwardConnectionCount = 0x324;
        inline constexpr std::uintptr_t MouseWheelForwardConnectionCount = 0x328;
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104;
        inline constexpr std::uintptr_t Rotation = 0x32C;
        inline constexpr std::uintptr_t Selectable = 0x344; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SelectionOrder = 0x330; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SerializedOverrides = 0x2A0;
        inline constexpr std::uintptr_t TotalGroupScale = 0x2B0;
        inline constexpr std::uintptr_t Transparency = 0x2FC; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t VideoColor3 = 0x738;
        inline constexpr std::uintptr_t VideoRectOffset = 0x744;
        inline constexpr std::uintptr_t VideoRectSize = 0x74C;
        inline constexpr std::uintptr_t VideoTransparency = 0x75C;
        inline constexpr std::uintptr_t Visible = 0x345; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ZIndex = 0x33C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace VideoFrame // : GuiObject
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x280;
        inline constexpr std::uintptr_t AbsoluteRotation = 0x560; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0x294;
        inline constexpr std::uintptr_t Active = 0x340; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AnchorPoint = 0x2F0; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ClippedRect = 0x490;
        inline constexpr std::uintptr_t DataCost = 0x340;
        inline constexpr std::uintptr_t DragBeginConnectionCount = 0x308;
        inline constexpr std::uintptr_t DragStoppedConnectionCount = 0x30C;
        inline constexpr std::uintptr_t Draggable = 0x342;
        inline constexpr std::uintptr_t Interactable = 0x343;
        inline constexpr std::uintptr_t IsNotOccluded = 0x2B5;
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Looped = 0x6E0;
        inline constexpr std::uintptr_t MouseEnterConnectionCount = 0x318;
        inline constexpr std::uintptr_t MouseLeaveConnectionCount = 0x31C;
        inline constexpr std::uintptr_t MouseMovedConnectionCount = 0x320;
        inline constexpr std::uintptr_t MouseWheelBackwardConnectionCount = 0x324;
        inline constexpr std::uintptr_t MouseWheelForwardConnectionCount = 0x328;
        inline constexpr std::uintptr_t Playing = 0x6E1;
        inline constexpr std::uintptr_t PlayingReplicating = 0x6E1;
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104;
        inline constexpr std::uintptr_t RollOffMaxDistance = 0x2C0;
        inline constexpr std::uintptr_t RollOffMinDistance = 0x2C4;
        inline constexpr std::uintptr_t Rotation = 0x32C;
        inline constexpr std::uintptr_t Selectable = 0x344; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SelectionOrder = 0x330; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SerializedOverrides = 0x2A0;
        inline constexpr std::uintptr_t TimePosition = 0x6C0;
        inline constexpr std::uintptr_t TimePositionReplicating = 0x6C0;
        inline constexpr std::uintptr_t TotalGroupScale = 0x2B0;
        inline constexpr std::uintptr_t Transparency = 0x2FC; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Visible = 0x345; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Volume = 0x6DC;
        inline constexpr std::uintptr_t ZIndex = 0x33C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace VideoPlayer // : Instance
    {
        inline constexpr std::uintptr_t AutoLoadInStudio = 0x188;
        inline constexpr std::uintptr_t AutoPlayInStudio = 0x189;
        inline constexpr std::uintptr_t DataCost = 0x208; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t IsPlaying = 0x18A;
        inline constexpr std::uintptr_t Looping = 0x18B;
        inline constexpr std::uintptr_t PlaybackSpeed = 0x180;
        inline constexpr std::uintptr_t PlayingReplicating = 0x18C;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t TimePosition = 0x170;
        inline constexpr std::uintptr_t Volume = 0x184;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace VideoSampler // : Object
    {
        inline constexpr std::uintptr_t TimeLength = 0x270; // sus:type-mismatch
    }

    namespace VideoScreenCaptureService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace VideoService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ViewportCamera // : Camera
    {
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t DiagonalFieldOfView = 0x124;
        inline constexpr std::uintptr_t FieldOfView = 0x128;
        inline constexpr std::uintptr_t HeadLocked = 0x14C;
        inline constexpr std::uintptr_t HeadScale = 0x130;
        inline constexpr std::uintptr_t MaxAxisFieldOfView = 0x134;
        inline constexpr std::uintptr_t NearPlaneZ = 0x138; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t OrthographicSize = 0x140;
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t VRTiltAndRollEnabled = 0x14D;
        inline constexpr std::uintptr_t ViewStretch = 0x148;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace ViewportFrame // : GuiObject
    {
        inline constexpr std::uintptr_t AbsolutePosition = 0x280;
        inline constexpr std::uintptr_t AbsoluteRotation = 0x560; // sus:type-mismatch
        inline constexpr std::uintptr_t AbsoluteSize = 0x294;
        inline constexpr std::uintptr_t Active = 0x340; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Ambient = 0x6A8; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AnchorPoint = 0x2F0; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t AutoLocalize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t CameraFieldOfView = 0x6D8;
        inline constexpr std::uintptr_t ClippedRect = 0x490;
        inline constexpr std::uintptr_t DataCost = 0x340;
        inline constexpr std::uintptr_t DragBeginConnectionCount = 0x308;
        inline constexpr std::uintptr_t DragStoppedConnectionCount = 0x30C;
        inline constexpr std::uintptr_t Draggable = 0x342;
        inline constexpr std::uintptr_t ImageColor3 = 0x6B4; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ImageTransparency = 0x6DC; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Interactable = 0x343;
        inline constexpr std::uintptr_t IsMirrored = 0x6E0;
        inline constexpr std::uintptr_t IsNotOccluded = 0x2B5;
        inline constexpr std::uintptr_t LightColor = 0xC8;
        inline constexpr std::uintptr_t Localize = 0x11C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t MouseEnterConnectionCount = 0x318;
        inline constexpr std::uintptr_t MouseLeaveConnectionCount = 0x31C;
        inline constexpr std::uintptr_t MouseMovedConnectionCount = 0x320;
        inline constexpr std::uintptr_t MouseWheelBackwardConnectionCount = 0x324;
        inline constexpr std::uintptr_t MouseWheelForwardConnectionCount = 0x328;
        inline constexpr std::uintptr_t ReplicatedInsertionOrder = 0x104;
        inline constexpr std::uintptr_t Rotation = 0x32C;
        inline constexpr std::uintptr_t Selectable = 0x344; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SelectionOrder = 0x330; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t SerializedOverrides = 0x2A0;
        inline constexpr std::uintptr_t TotalGroupScale = 0x2B0;
        inline constexpr std::uintptr_t Transparency = 0x2FC; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t Visible = 0x345; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t ZIndex = 0x33C; // sus:getter-setter-disagree
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace VirtualFileSystem // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace VirtualInput // : Object
    {
        inline constexpr std::uintptr_t SourcePlaceId = 0xB0; // unverified
        inline constexpr std::uintptr_t SourceUniverseId = 0xA8; // unverified
    }

    namespace VirtualInputManager // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace VirtualUser // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace VisibilityCheckDispatcher // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Visit // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace VisualizationMode // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0xD8;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace VisualizationModeCategory // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t Enabled = 0xB8;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace VisualizationModeService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace VoiceChatInternal // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace VoiceChatService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t EnableDefaultVoice = 0x1EC;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t UseNewAudioApi = 0x1ED;
        inline constexpr std::uintptr_t UseNewControlPaths = 0x1EE;
        inline constexpr std::uintptr_t UseNewJoinFlow = 0x1EF;
        inline constexpr std::uintptr_t UseStreamSwitching = 0x1F0;
        inline constexpr std::uintptr_t VoiceChatEnabledForPlaceOnRcc = 0x1F1;
        inline constexpr std::uintptr_t VoiceChatEnabledForUniverseOnRcc = 0x1F2;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace WebSocketClient // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace WebSocketService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace WebViewService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace WedgePart // : FormFactorPart
    {
        inline constexpr std::uintptr_t Anchored = 0x326;
        inline constexpr std::uintptr_t AudioCanCollide = 0x11F;
        inline constexpr std::uintptr_t BackParamA = 0xB0;
        inline constexpr std::uintptr_t BackParamB = 0xB4;
        inline constexpr std::uintptr_t BottomParamA = 0xC0;
        inline constexpr std::uintptr_t BottomParamB = 0xC4;
        inline constexpr std::uintptr_t BrickColor = 0xCC;
        inline constexpr std::uintptr_t CanCollide = 0x326;
        inline constexpr std::uintptr_t CanQuery = 0x326;
        inline constexpr std::uintptr_t CanTouch = 0x326;
        inline constexpr std::uintptr_t CastShadow = 0x120;
        inline constexpr std::uintptr_t CenterOfMass = 0xAC;
        inline constexpr std::uintptr_t CollisionGroupId = 0x335; // sus:type-mismatch
        inline constexpr std::uintptr_t Color = 0x11C;
        inline constexpr std::uintptr_t Color3uint8 = 0x11C; // sus:no-type
        inline constexpr std::uintptr_t DataCost = 0x198; // sus:value
        inline constexpr std::uintptr_t DraggingV1 = 0x326;
        inline constexpr std::uintptr_t Elasticity = 0x3E0;
        inline constexpr std::uintptr_t EnableFluidForces = 0x3ED;
        inline constexpr std::uintptr_t Friction = 0x3DC;
        inline constexpr std::uintptr_t FrontParamA = 0xD0;
        inline constexpr std::uintptr_t FrontParamB = 0xD4;
        inline constexpr std::uintptr_t LeftParamA = 0xE0;
        inline constexpr std::uintptr_t LeftParamB = 0xE4;
        inline constexpr std::uintptr_t LocalTransparencyModifier = 0xF0;
        inline constexpr std::uintptr_t Locked = 0x121;
        inline constexpr std::uintptr_t Massless = 0x122;
        inline constexpr std::uintptr_t NetworkIsSleeping = 0x3EF;
        inline constexpr std::uintptr_t NetworkOwnerV3 = 0x3D0; // sus:no-type
        inline constexpr std::uintptr_t Orientation = 0x2D8;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t PhysicsRepRootRef = 0xF8; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t PivotOffset = 0x288; // sus:value
        inline constexpr std::uintptr_t Position = 0x2C8;
        inline constexpr std::uintptr_t ReceiveAge = 0x360; // sus:type-mismatch
        inline constexpr std::uintptr_t Reflectance = 0xF4;
        inline constexpr std::uintptr_t ResizeIncrement = 0x2E8;
        inline constexpr std::uintptr_t ResizeableFaces = 0x260;
        inline constexpr std::uintptr_t RightParamA = 0xF8;
        inline constexpr std::uintptr_t RightParamB = 0xFC;
        inline constexpr std::uintptr_t RootPriority = 0x3EC; // sus:type-mismatch
        inline constexpr std::uintptr_t RotVelocity = 0x26C;
        inline constexpr std::uintptr_t Rotation = 0x2D0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t Size = 0x33C;
        inline constexpr std::uintptr_t SpecificGravity = 0xAC;
        inline constexpr std::uintptr_t TopParamA = 0x108;
        inline constexpr std::uintptr_t TopParamB = 0x10C;
        inline constexpr std::uintptr_t Transparency = 0x118;
        inline constexpr std::uintptr_t Velocity = 0x260;
        inline constexpr std::uintptr_t brickColor = 0xCC;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
        inline constexpr std::uintptr_t size = 0x33C;
        inline constexpr std::uintptr_t Composite = 0xD0; // pointer to WedgePartData struct
    }

    namespace Weld // : JointInstance
    {
        inline constexpr std::uintptr_t Active = 0x220; // sus:type-mismatch
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t EnableSkinning = 0x170;
        inline constexpr std::uintptr_t Enabled = 0xA0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace WeldConstraint // : Instance
    {
        inline constexpr std::uintptr_t Active = 0xE0; // sus:type-mismatch
        inline constexpr std::uintptr_t DataCost = 0x188; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0xC0;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace WindowProtocolService // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace Wire // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace WireframeHandleAdornment // : HandleAdornment
    {
        inline constexpr std::uintptr_t AlwaysOnTop = 0x144;
        inline constexpr std::uintptr_t DataCost = 0x1D8;
        inline constexpr std::uintptr_t Scale = 0x190;
        inline constexpr std::uintptr_t SerializedOverrides = 0x138;
        inline constexpr std::uintptr_t SizeRelativeOffset = 0x130;
        inline constexpr std::uintptr_t Thickness = 0x19C;
        inline constexpr std::uintptr_t Visible = 0x100;
        inline constexpr std::uintptr_t ZIndex = 0x140; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace Workspace // : WorldRoot
    {
        inline constexpr std::uintptr_t AirDensity = 0x4E4;
        inline constexpr std::uintptr_t AirTurbulenceIntensity = 0x4E8;
        inline constexpr std::uintptr_t AllowThirdPartySales = 0x59C;
        inline constexpr std::uintptr_t AutoSimulate = 0x3A4;
        inline constexpr std::uintptr_t DataCost = 0x568; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t DistributedGameTime = 0x4D0;
        inline constexpr std::uintptr_t ExplicitAutoJoints = 0x59D;
        inline constexpr std::uintptr_t FallHeightEnabled = 0x59E;
        inline constexpr std::uintptr_t FallenPartsDestroyHeight = 0x69C;
        inline constexpr std::uintptr_t GlobalWind = 0x4D8;
        inline constexpr std::uintptr_t Gravity = 0x6A8;
        inline constexpr std::uintptr_t GravityDirection = 0x380;
        inline constexpr std::uintptr_t InsertPoint = 0x3D0;
        inline constexpr std::uintptr_t ModelMeshSize = 0x130;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t PhysicsStepTime = 0x788; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t Scale = 0x144;
        inline constexpr std::uintptr_t ScaleFactor = 0x144;
        inline constexpr std::uintptr_t SerializedOverrides = 0x4C8; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SimulationRate = 0x39C;
        inline constexpr std::uintptr_t StreamingAdaptiveRadius = 0x59F;
        inline constexpr std::uintptr_t StreamingEnabledStorage = 0x5A0;
        inline constexpr std::uintptr_t StreamingMinRadius = 0x57C;
        inline constexpr std::uintptr_t StreamingTargetRadius = 0x580;
        inline constexpr std::uintptr_t TerrainWeldsFixed = 0x5A1;
        inline constexpr std::uintptr_t ThrottleLevel = 0x584;
        inline constexpr std::uintptr_t TouchesUseCollisionGroups = 0x5A2;
        inline constexpr std::uintptr_t Wind = 0x3A0;
        inline constexpr std::uintptr_t WindDirection = 0x38C;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace WorldModel // : WorldRoot
    {
        inline constexpr std::uintptr_t AutoSimulate = 0x3A4;
        inline constexpr std::uintptr_t DataCost = 0x460;
        inline constexpr std::uintptr_t GravityDirection = 0x380;
        inline constexpr std::uintptr_t ModelMeshSize = 0x130;
        inline constexpr std::uintptr_t Origin = 0x270; // sus:value
        inline constexpr std::uintptr_t PhysicsStepTime = 0x680; // sus:value
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // sus:value
        inline constexpr std::uintptr_t Scale = 0x144;
        inline constexpr std::uintptr_t ScaleFactor = 0x144;
        inline constexpr std::uintptr_t SerializedOverrides = 0xF8;
        inline constexpr std::uintptr_t SimulationRate = 0x39C;
        inline constexpr std::uintptr_t UseWorkspaceCollisionGroups = 0x478;
        inline constexpr std::uintptr_t Wind = 0x3A0;
        inline constexpr std::uintptr_t WindDirection = 0x38C;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace WorldRoot // : Model
    {
        inline constexpr std::uintptr_t AutoSimulate = 0x3A4; // unverified
        inline constexpr std::uintptr_t DataCost = 0x460; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t GravityDirection = 0x380; // unverified
        inline constexpr std::uintptr_t ModelMeshSize = 0x130; // unverified
        inline constexpr std::uintptr_t Origin = 0x270; // unverified
        inline constexpr std::uintptr_t PhysicsStepTime = 0x680; // unverified
        inline constexpr std::uintptr_t Pivot_Offset = 0x288; // unverified
        inline constexpr std::uintptr_t Scale = 0x144; // unverified
        inline constexpr std::uintptr_t ScaleFactor = 0x144; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0x3C0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t SimulationRate = 0x39C; // unverified
        inline constexpr std::uintptr_t Wind = 0x3A0; // unverified
        inline constexpr std::uintptr_t WindDirection = 0x38C; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace WrapContentProvider // : CacheableContentProvider
    {
        inline constexpr std::uintptr_t DataCost = 0x148; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace WrapDeformer // : BaseWrap
    {
        inline constexpr std::uintptr_t DataCost = 0x188; // unverified
        inline constexpr std::uintptr_t ImportInProcess = 0x1A8; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0xE8; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace WrapLayer // : BaseWrap
    {
        inline constexpr std::uintptr_t Color = 0x3E8; // unverified
        inline constexpr std::uintptr_t DataCost = 0x380; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t Enabled = 0x424; // unverified
        inline constexpr std::uintptr_t ImportInProcess = 0x1A8; // unverified
        inline constexpr std::uintptr_t MaxSize = 0x3F4; // unverified
        inline constexpr std::uintptr_t Offset = 0x400; // unverified
        inline constexpr std::uintptr_t Order = 0x414; // unverified
        inline constexpr std::uintptr_t Puffiness = 0x418; // unverified
        inline constexpr std::uintptr_t SerializedOverrides = 0x2E0; // sus:inheritance-mismatch
        inline constexpr std::uintptr_t ShrinkFactor = 0x41C; // unverified
        inline constexpr std::uintptr_t TargetShaping = 0x420; // unverified
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88; // unverified
    }

    namespace WrapTarget // : BaseWrap
    {
        inline constexpr std::uintptr_t Color = 0x298;
        inline constexpr std::uintptr_t DataCost = 0x188;
        inline constexpr std::uintptr_t ImportInProcess = 0x1A8;
        inline constexpr std::uintptr_t SerializedOverrides = 0x2E0;
        inline constexpr std::uintptr_t Stiffness = 0x2A8;
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

    namespace WrapTextureTransfer // : Instance
    {
        inline constexpr std::uintptr_t DataCost = 0x148;
        inline constexpr std::uintptr_t SerializedOverrides = 0xA8;
        inline constexpr std::uintptr_t UVMaxBound = 0xC8; // sus:value
        inline constexpr std::uintptr_t UVMinBound = 0xD0; // sus:value
        inline constexpr std::uintptr_t numExpectedDirectChildren = 0x88;
    }

}
