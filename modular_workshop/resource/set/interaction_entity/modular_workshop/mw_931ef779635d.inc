{"mw_931ef779635d"
{on "add_movement_sound" overload
		{link_sound "move"				"vehicle/wheels/armored_car"}
		{link_sound "engine_start"		"vehicle/engine/AEC_MkII/start"}
		{link_sound "engine_full"		"vehicle/engine/AEC_MkII/full"}
		{link_sound "engine_stop"		"vehicle/engine/AEC_MkII/stop"}
		
		{link_sound "exhaust"			"vehicle/engine/AEC_MkII/exhaust"}
		{link_sound "engine_idle"		"vehicle/engine/AEC_MkII/idle"}
		{link_sound "brake"				"vehicle/wheels/brake"}

		{link_sound "wheel_ground"		"vehicle/wheels/overlay/wheel_overlay_ground"}
		{link_sound "wheel_sand"		"vehicle/wheels/overlay/wheel_overlay_ground"}
		{link_sound "wheel_grass"		"vehicle/wheels/overlay/wheel_overlay_ground"}
		{link_sound "wheel_water"		"vehicle/wheels/overlay/wheel_overlay_water"}
		{link_sound "wheel_puddle"		"vehicle/wheels/overlay/wheel_overlay_water"}
		{link_sound "wheel_mud"			"vehicle/wheels/overlay/wheel_overlay_mud_snow"}
		{link_sound "wheel_snow"		"vehicle/wheels/overlay/wheel_overlay_mud_snow"}
		{link_sound "wheel_road"		"vehicle/wheels/overlay/wheel_overlay_road"}
		{link_sound "wheel_rock"		"vehicle/wheels/overlay/wheel_overlay_rock"}
		{link_sound "wheel_wood"		"vehicle/wheels/overlay/wheel_overlay_wood"}
	
{link_sound "rotate_turret"		"vehicle/turret/hydraulic/hydraulic_light"}
}

{on "add_weapon_sound" overload
		("Cannon_75to76mm")
		("M1919A4")
	}

{on fire "gun" overload
		{view start "cw_5b86bcfcc2_flashbarrel1"}
		{view start "cw_5b86bcfcc2_flashbarrel1smoke"}
		{ani_play "fire"}
	
{view start "cw_5b86bcfcc2_flashbarrelsmall"}

{play_sound "cw_5b86bcfcc2_action_recoil_Cannon"}

{play_sound "cw_5b86bcfcc2_Cannon_Mid"}

{play_sound "cw_5b86bcfcc2_Cannon_Far"}

{call "cw_5b86bcfcc2_small_terrain_fx"}
}

{on "cw_5b86bcfcc2_small_terrain_fx"
		{if not rain
			{if terrain_fx "ground"
				{view start "cw_5b86bcfcc2_small_ground_fx"}
			else terrain_fx "mud"
				;//none
			else terrain_fx "water"
				;//none
			else terrain_fx "shallow_water"
				;//none
			else terrain_fx "sand"
				{view start "cw_5b86bcfcc2_small_sand_fx"}
			else terrain_fx "snow"
				{view start "cw_5b86bcfcc2_small_snow_fx"}
			else terrain_fx "ice"
				{view start "cw_5b86bcfcc2_small_snow_fx"}
			else
				{view start "cw_5b86bcfcc2_small_ground_fx"}
			}
		else
			{if terrain_fx "ground"
				{view start "cw_5b86bcfcc2_small_ground_r_fx"}
			else terrain_fx "water"
				;//none
			else terrain_fx "shallow_water"
				;//none
			else terrain_fx "sand"
				{view start "cw_5b86bcfcc2_small_sand_r_fx"}
			else terrain_fx "snow"
				{view start "cw_5b86bcfcc2_small_snow_fx"}
			else terrain_fx "ice"
				{view start "cw_5b86bcfcc2_small_snow_fx"}
			else
				{view start "cw_5b86bcfcc2_small_ground_r_fx"}
			}
		}
	}

{on fire "mgun2" overload
			{if effector "stuff weapon"
				{with_effector
					{call "fire"}
				}
			else
				
	; Granular Head – played on EVERY shot
	{play_sound "action_recoil"}
	{play_sound "head_mid"}
	{play_sound "head_far"}
	{tags add "cw_b8470b2fe5_firing"}
	{kill_delay "cw_b8470b2fe5_burst_end"}

	{delay 0.02 "cw_b8470b2fe5_burst_end"
		{tags remove "cw_b8470b2fe5_firing"}
		; Tail – plays only when the burst is complete
		{play_sound "tail_close"}
		{play_sound "tail_mid"}
		{play_sound "tail_far"}
	}

				{view start "cw_b8470b2fe5_flashbarrel5"}
				{delay 0.2
					{view pause "cw_b8470b2fe5_flashbarrel5"}
				}
			}
		}

{on spawn {inherited}
{add_view "tank_canon_fire_50_57"			"cw_5b86bcfcc2_flashbarrelsmall"		"foresight1"}

{link_sound		"cw_5b86bcfcc2_action_recoil_Cannon"		"weapon/shot/cannon/s2/recoil/Shared/Cannon/"}

{link_sound		"cw_5b86bcfcc2_Cannon_Mid"				"weapon/shot/cannon/s3/d2/Shared/Cannon_75to76mm/"}

{link_sound		"cw_5b86bcfcc2_Cannon_Far"				"weapon/shot/cannon/s3/d3/Shared/Cannon_75to76mm/"}

{add_view	"flash_gun_big"	"cw_b8470b2fe5_flashbarrel5"	"foresight5"}
}
}
