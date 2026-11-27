{"mw_c7d0087c5df3 tank"
{on "add_movement_sound" overload
		{link_sound "engine_start"		"vehicle/engine/t70/start"}
		{link_sound "engine_stop"		"vehicle/engine/t70/stop"}
		{link_sound "engine_idle"		"vehicle/engine/t70/idle"}
		{link_sound "engine_full"		"vehicle/engine/t70/full"}
		{link_sound "exhaust"			"vehicle/engine/t70/exhaust"}
		{link_sound "move"				"vehicle/tracks/t70/"}
		
	
{link_sound "rotate_turret"		"vehicle/turret/handcrank/handcrank_light"}
}

{on "add_weapon_sound" overload
		("Cannon_45to47mm")
		("DT")
	}

{on fire "gun" overload
		{view start "flashbarrel1"}
		{view start "flashbarrel1smoke"}
		{ani_play "fire"}
	
{play_sound "action_recoil_Cannon"}

{play_sound "Cannon_Mid"}

{play_sound "Cannon_Far"}

{view start "flashbarrelminimum"}

{call "minimum_terrain_fx"}
}

{on "minimum_terrain_fx"
		{if not rain
			{if terrain_fx "ground"
				{view start "minimum_ground_fx"}
			else terrain_fx "mud"
				;//none
			else terrain_fx "water"
				;//none
			else terrain_fx "shallow_water"
				;//none
			else terrain_fx "sand"
				{view start "minimum_sand_fx"}
			else terrain_fx "snow"
				{view start "minimum_snow_fx"}
			else terrain_fx "ice"
				{view start "minimum_snow_fx"}
			else
				{view start "minimum_ground_fx"}
			}
		else
			;//do nothing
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
	{tags add "firing"}
	{kill_delay "burst_end"}

	{delay 0.02 "burst_end"
		{tags remove "firing"}
		; Tail – plays only when the burst is complete
		{play_sound "tail_close"}
		{play_sound "tail_mid"}
		{play_sound "tail_far"}
	}

				{view start "flashbarrel5"}
				{delay 0.2
					{view pause "flashbarrel5"}
				}
			}
		}

{on spawn {inherited}
{add_view "tank_canon_fire_37_47"			"flashbarrelminimum"	"foresight1"}

{link_sound		"action_recoil_Cannon"		"weapon/shot/cannon/s1/recoil/Shared/Cannon/"}

{link_sound		"Cannon_Mid"				"weapon/shot/cannon/s2/d2/Shared/Cannon_45to47mm/"}

{link_sound		"Cannon_Far"				"weapon/shot/cannon/s2/d3/Shared/Cannon_45to47mm/"}

{add_view	"flash_gun_big"	"flashbarrel5"	"foresight5"}
}
}
