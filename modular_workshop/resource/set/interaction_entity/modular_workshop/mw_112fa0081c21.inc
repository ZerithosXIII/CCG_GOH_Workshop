{"mw_112fa0081c21"
{on fire "mgun1" overload
			{if effector "stuff weapon"
				{with_effector
					{call "fire"}
				}
			else
				
	; Granular Head – played on EVERY shot
	{play_sound "action_recoil"}
	{play_sound "head_mid"}
	{play_sound "head_far"}
	{tags add "firing"}
	{kill_delay "burst_end"}

	{delay 0.02 "burst_end"
		{tags remove "firing"}
		; Tail – plays only when the burst is complete
		{play_sound "tail_close"}
		{play_sound "tail_mid"}
		{play_sound "tail_far"}
	}

				{view start "flashbarrel4"}
				{delay 0.2
					{view pause "flashbarrel4"}
				}
			}
		}

{on fire "gun" overload
		{view start "cw_5b86bcfcc2_flashbarrel1"}
		{view start "cw_5b86bcfcc2_flashbarrel1smoke"}
		{ani_play "fire"}
	
{view start "cw_5b86bcfcc2_flashbarrelmedium"}

{play_sound "cw_5b86bcfcc2_action_recoil_Cannon"}

{play_sound "cw_5b86bcfcc2_Cannon_Mid"}

{play_sound "cw_5b86bcfcc2_Cannon_Far"}

{call "cw_5b86bcfcc2_medium_terrain_fx"}
}

{on "cw_5b86bcfcc2_medium_terrain_fx"
		{if not rain
			{if terrain_fx "ground"
				{view start "cw_5b86bcfcc2_medium_ground_fx"}
			else terrain_fx "mud"
				;//none
			else terrain_fx "water"
				;//none
			else terrain_fx "shallow_water"
				;//none
			else terrain_fx "sand"
				{view start "cw_5b86bcfcc2_medium_sand_fx"}
			else terrain_fx "snow"
				{view start "cw_5b86bcfcc2_medium_snow_fx"}
			else terrain_fx "ice"
				{view start "cw_5b86bcfcc2_medium_snow_fx"}
			else
				{view start "cw_5b86bcfcc2_medium_ground_fx"}
			}
		else
			{if terrain_fx "ground"
				{view start "cw_5b86bcfcc2_medium_ground_r_fx"}
			else terrain_fx "water"
				;//none
			else terrain_fx "shallow_water"
				;//none
			else terrain_fx "sand"
				{view start "cw_5b86bcfcc2_medium_sand_r_fx"}
			else terrain_fx "snow"
				{view start "cw_5b86bcfcc2_medium_snow_fx"}
			else terrain_fx "ice"
				{view start "cw_5b86bcfcc2_medium_snow_fx"}
			else
				{view start "cw_5b86bcfcc2_medium_ground_r_fx"}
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
{add_view	"flash_gun_big"	"flashbarrel4"	"foresight4"}

{add_view "tank_canon_fire_75_76_sides"			"cw_5b86bcfcc2_flashbarrelmedium"		"foresight1"}

{link_sound		"cw_5b86bcfcc2_action_recoil_Cannon"		"weapon/shot/cannon/s2/recoil/Shared/Cannon/"}

{link_sound		"cw_5b86bcfcc2_Cannon_Mid"				"weapon/shot/cannon/s3/d2/Shared/Cannon_75to76mm_HV/"}

{link_sound		"cw_5b86bcfcc2_Cannon_Far"				"weapon/shot/cannon/s3/d3/Shared/Cannon_75to76mm_HV/"}

{add_view	"flash_gun_big"	"cw_b8470b2fe5_flashbarrel5"	"foresight5"}
}
}
